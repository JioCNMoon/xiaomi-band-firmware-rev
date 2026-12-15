// FUN_0ca60fa0 @ 0xca60fa0  (thumb)

undefined4 FUN_0ca60fa0(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [48];
  
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0ca42594(*(int *)(param_1 + 0x88) + 0x14);
  }
  FUN_0ca42594(param_1 + 0x10);
  if (param_2 == 0x306) {
    iVar4 = *(int *)(param_1 + 0x8c);
    if (iVar4 == 0) goto LAB_0ca61000;
    *param_3 = *(int *)(iVar4 + 8);
  }
  else if (param_2 == 0x308) {
    iVar4 = 0x5c6;
LAB_0ca61000:
    *param_3 = iVar4;
  }
  else {
    if (param_2 != 0x303) {
      uVar5 = 0xffffffe7;
      goto LAB_0ca60fde;
    }
    uVar5 = FUN_0ca43fc0(2,param_1 + 0x34,auStack_50,0x2e);
    uVar1 = FUN_0ca43e80(*(undefined2 *)(param_1 + 0x6c));
    uVar2 = FUN_0ca43fc0(2,param_1 + 0x38,auStack_80,0x2e);
    uVar3 = FUN_0ca43e80(*(undefined2 *)(param_1 + 0x6e));
    FUN_0ca46938(param_3,0x100,0x2ccfe6d0,uVar5,uVar1,uVar2,uVar3,*(undefined1 *)(param_1 + 0x4d),
                 *(undefined1 *)(param_1 + 0x30));
  }
  uVar5 = 0;
LAB_0ca60fde:
  iVar4 = *(int *)(param_1 + 0x88);
  FUN_0ca42720(param_1 + 0x10);
  if (iVar4 != 0) {
    FUN_0ca42720(iVar4 + 0x14);
  }
  return uVar5;
}


