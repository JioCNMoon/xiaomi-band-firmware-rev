// FUN_0c4fbb5c @ 0xc4fbb5c  (thumb)

void FUN_0c4fbb5c(int param_1,int param_2,int param_3)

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
    func_0x0c5002a0(auStack_34,iVar5 * 0x20);
    if ((int)uVar3 < (int)uVar2) {
      uVar1 = *(undefined4 *)(param_3 + 8);
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + 8);
    }
    FUN_0c4ffdfe(iStack_2c,uVar1);
    uVar3 = (uint)(*(int *)(iStack_2c + (iVar5 + 0x3fffffff) * 4) == 0);
    if ((int)uVar4 < 0) {
      iStack_30 = uVar3 - iVar5;
    }
    else {
      iStack_30 = iVar5 - uVar3;
    }
    func_0x0c500456(param_1,auStack_34);
    func_0x0c5002bc(auStack_34);
  }
  return;
}


