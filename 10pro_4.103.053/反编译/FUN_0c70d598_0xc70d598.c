// FUN_0c70d598 @ 0xc70d598  (thumb)

void FUN_0c70d598(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_c8 [20];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  char acStack_68 [16];
  undefined1 auStack_58 [20];
  undefined1 auStack_44 [12];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_2 == 0) {
    return;
  }
  iVar3 = *(int *)(param_2 + 0x18);
  if (iVar3 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar3 + 0x28);
  iVar5 = *(int *)(iVar3 + 0x2c);
  iVar6 = *(int *)(iVar3 + 0x30);
  FUN_0ca61a5c(1,auStack_58);
  FUN_0ca52f8c(auStack_58,auStack_44);
  if (((iVar4 == iStack_38) && (iVar5 == iStack_34)) && (iVar6 == iStack_30)) {
    return;
  }
  if (*(int *)(iVar3 + 8) == 0) {
    return;
  }
  FUN_0ca61a5c(1,auStack_c8);
  FUN_0ca52f8c(auStack_c8,&uStack_94);
  iVar5 = iStack_80 + 0x76c;
  *(undefined4 *)(iVar3 + 0x1c) = uStack_94;
  *(undefined4 *)(iVar3 + 0x20) = uStack_90;
  *(undefined4 *)(iVar3 + 0x24) = uStack_8c;
  *(undefined4 *)(iVar3 + 0x28) = uStack_88;
  *(int *)(iVar3 + 0x2c) = iStack_84;
  *(int *)(iVar3 + 0x30) = iStack_80;
  *(uint *)(iVar3 + 0x34) = uStack_7c;
  *(undefined4 *)(iVar3 + 0x38) = uStack_78;
  iVar4 = iStack_84 + 1;
  *(undefined4 *)(iVar3 + 0x3c) = uStack_74;
  *(undefined4 *)(iVar3 + 0x40) = uStack_70;
  *(undefined4 *)(iVar3 + 0x44) = uStack_6c;
  FUN_0c908340(&uStack_b4,iVar5,iVar4,uStack_88);
  if (*(int *)(iVar3 + 0xc) != 0) {
    FUN_0c70502c(*(int *)(iVar3 + 0xc),uStack_b4,uStack_b0,uStack_ac,uStack_a8);
  }
  if (*(int *)(iVar3 + 0x10) != 0) {
    func_0x0c596e18(acStack_68,0,0x40);
    uVar1 = FUN_0ca41974(uRam2cdc3edc);
    FUN_0ca46938(acStack_68,0x40,uVar1,iVar4,uStack_88);
    func_0x0c595c20(*(undefined4 *)(iVar3 + 0x10),acStack_68);
  }
  iVar6 = *(int *)(iVar3 + 0x14);
  if ((iVar6 != 0) && (uStack_7c < 7)) {
    uVar1 = FUN_0ca41974(*(undefined4 *)(uStack_7c * 4 + 0x2cdc3fec));
    func_0x0c595c20(iVar6,uVar1);
  }
  if (*(int *)(iVar3 + 0x18) == 0) {
    return;
  }
  func_0x0c596e18(acStack_68,0,0x40);
  uStack_a4 = uStack_b4;
  uStack_a0 = uStack_b0;
  uStack_9c = uStack_ac;
  uStack_98 = uStack_a8;
  iVar6 = FUN_0c9084c0();
  uVar2 = iVar6 - 1;
  if (uVar2 < 10) {
    iVar4 = 0x2cdc3fa8;
  }
  else {
    iVar6 = FUN_0c9085b4(iVar5,iVar4,uStack_88);
    uVar2 = iVar6 - 1;
    if (uVar2 < 0x15) {
      iVar4 = 0x2cdc3f54;
    }
    else {
      iVar4 = FUN_0c9087ac(iVar5,iVar4,uStack_88);
      uVar2 = iVar4 - 1;
      if (0x17 < uVar2) goto LAB_0c70d28c;
      iVar4 = 0x2cdc3ef4;
    }
  }
  uVar1 = FUN_0ca41974(*(undefined4 *)(iVar4 + uVar2 * 4));
  FUN_0ca46938(acStack_68,0x40,0x2cbe8de4,uVar1);
LAB_0c70d28c:
  if (acStack_68[0] != '\0') {
    func_0x0c595c20(*(undefined4 *)(iVar3 + 0x18),acStack_68);
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x18),1);
    return;
  }
  func_0x0c595c20(*(undefined4 *)(iVar3 + 0x18),0x2ccef414);
  func_0x0c596cf0(*(undefined4 *)(iVar3 + 0x18),1);
  return;
}


