// FUN_0ca589b8 @ 0xca589b8  (thumb)

undefined4 FUN_0ca589b8(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [48];
  
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 4), iVar1 == 0)) {
    return 0xfffffff7;
  }
  if (*(char *)(param_1 + 1) != '\x01') {
    return 0xffffffea;
  }
  if (*(int *)(iVar1 + 0x88) != 0) {
    FUN_0ca42594(*(int *)(iVar1 + 0x88) + 0x14);
  }
  FUN_0ca42594(iVar1 + 0x10);
  if (param_2 == 0x306) {
    iVar5 = *(int *)(iVar1 + 0x8c);
    if (iVar5 == 0) goto LAB_0ca61000;
    *param_3 = *(int *)(iVar5 + 8);
  }
  else if (param_2 == 0x308) {
    iVar5 = 0x5c6;
LAB_0ca61000:
    *param_3 = iVar5;
  }
  else {
    if (param_2 != 0x303) {
      uVar6 = 0xffffffe7;
      goto LAB_0ca60fde;
    }
    uVar6 = FUN_0ca43fc0(2,iVar1 + 0x34,auStack_50,0x2e);
    uVar2 = FUN_0ca43e80(*(undefined2 *)(iVar1 + 0x6c));
    uVar3 = FUN_0ca43fc0(2,iVar1 + 0x38,auStack_80,0x2e);
    uVar4 = FUN_0ca43e80(*(undefined2 *)(iVar1 + 0x6e));
    FUN_0ca46938(param_3,0x100,0x2ccfe6d0,uVar6,uVar2,uVar3,uVar4,*(undefined1 *)(iVar1 + 0x4d),
                 *(undefined1 *)(iVar1 + 0x30));
  }
  uVar6 = 0;
LAB_0ca60fde:
  iVar5 = *(int *)(iVar1 + 0x88);
  FUN_0ca42720(iVar1 + 0x10);
  if (iVar5 != 0) {
    FUN_0ca42720(iVar5 + 0x14);
  }
  return uVar6;
}


