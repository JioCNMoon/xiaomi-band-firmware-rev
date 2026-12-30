// FUN_0c6fe1bc @ 0xc6fe1bc  (thumb)

void FUN_0c6fe1bc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  
  uVar3 = *(uint *)(param_2 + 4);
  if ((uVar3 == 0) || (uVar2 = *(uint *)(param_3 + 4), uVar2 == 0)) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else {
    uVar4 = uVar3 ^ uVar2;
    if ((int)uVar3 < 0) {
      uVar3 = -uVar3;
    }
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    iVar5 = uVar3 + uVar2;
    FUN_0c6fd80c(auStack_34,iVar5 * 0x20);
    if ((int)uVar3 < (int)uVar2) {
      uVar1 = *(undefined4 *)(param_3 + 8);
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 8);
    }
    FUN_0c6fd36a(iStack_2c,uVar1);
    uVar3 = (uint)(*(int *)(iStack_2c + (iVar5 + 0x3fffffff) * 4) == 0);
    if ((int)uVar4 < 0) {
      iStack_30 = uVar3 - iVar5;
    }
    else {
      iStack_30 = iVar5 - uVar3;
    }
    FUN_0c6fd9c2(param_1,auStack_34);
    FUN_0c6fd828(auStack_34);
  }
  return;
}


