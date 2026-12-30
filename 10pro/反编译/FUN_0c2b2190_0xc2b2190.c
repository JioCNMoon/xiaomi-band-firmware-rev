// FUN_0c2b2190 @ 0xc2b2190  (thumb)

void FUN_0c2b2190(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 int *param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_1 + 0x1c4);
  iVar1 = *param_6;
  iVar4 = param_5 + iVar1 * 4;
  if (*(int *)(iVar3 + 0x24) == 0) {
    uStack_28 = *(undefined4 *)(param_5 + iVar1 * 4);
    uVar2 = param_7 - iVar1;
    if (1 < uVar2) {
      uVar2 = 2;
    }
    if (*(uint *)(iVar3 + 0x2c) <= uVar2) {
      uVar2 = *(uint *)(iVar3 + 0x2c);
    }
    if (uVar2 != 2) {
      uStack_24 = 1;
    }
    else {
      uStack_24 = *(undefined4 *)(iVar4 + 4);
    }
    if (uVar2 != 2) {
      *(undefined4 *)(iVar3 + 0x24) = uStack_24;
      uStack_24 = *(undefined4 *)(iVar3 + 0x20);
    }
    (**(code **)(iVar3 + 0xc))(param_1,param_2,*param_3,&uStack_28);
  }
  else {
    iVar1 = *(int *)(iVar3 + 0x28);
    bVar5 = *(char *)(param_1 + 0x29) == '\x10';
    if (bVar5) {
      iVar1 = *(int *)(param_1 + 0x70);
    }
    uVar2 = 1;
    if (bVar5) {
      iVar1 = iVar1 << 1;
    }
    FUN_0c2bad04(iVar3 + 0x20,0,iVar4,0,1,iVar1);
    *(undefined4 *)(iVar3 + 0x24) = 0;
  }
  *param_6 = *param_6 + uVar2;
  *(uint *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) - uVar2;
  if (*(int *)(iVar3 + 0x24) == 0) {
    *param_3 = *param_3 + 1;
  }
  return;
}


