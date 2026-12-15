// FUN_0c7acd30 @ 0xc7acd30  (thumb)

undefined4 FUN_0c7acd30(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_148;
  undefined1 *puStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [2];
  short sStack_13a;
  undefined2 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_118 [260];
  
  FUN_0ca46938(auStack_118,0x100,0x2cc9a954,0x2cc9a934,param_2);
  iVar1 = FUN_0ca3e3b0(auStack_118);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a95c,0x2cca1904,0x2cde45e4,auStack_118);
LAB_0c7ace3e:
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    return 0;
  }
  iVar3 = 0;
  while (pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1), pcVar2 != (char *)0x0) {
    while (*pcVar2 == '\b') {
      iVar3 = iVar3 + 1;
      pcVar2 = (char *)norflash_calib_magic_word_valid_2(iVar1);
      if (pcVar2 == (char *)0x0) goto LAB_0c7acd76;
    }
  }
LAB_0c7acd76:
  FUN_0ca3e3ec(iVar1);
  if (iVar3 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a974,0x2cca1904,0x2cde45e4,auStack_118);
    goto LAB_0c7ace3e;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0c87eda8();
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 != 0) goto LAB_0c7acd90;
  }
  iVar1 = FUN_0c87e950(param_1);
  *(int *)(param_1 + 0x40) = iVar1;
LAB_0c7acd90:
  func_0x0c596e18(auStack_13c,0,0x24);
  sStack_13a = (short)iVar3 + -1;
  uStack_140 = 0x2cc88768;
  puStack_144 = auStack_118;
  uStack_138 = 0x28;
  uStack_134 = 0xffffffff;
  FUN_0c87e98c(iVar1,&puStack_144,1);
  FUN_0c87eca4(*(undefined4 *)(param_1 + 0x40));
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  if (cRam20111f64 == '\0') {
    cRam20111f64 = '\x01';
    func_0x0c5960a0(0x20111f58);
    uStack_148 = CONCAT13(uStack_148._3_1_,0xff0000);
    uStack_148 = CONCAT22(uStack_148._2_2_,0xe61b);
    func_0x0c5967d0(0x20111f58,uStack_148);
    func_0x0c596150(0x20111f58,0xff);
  }
  func_0x0c596930(uVar4,0x20111f58,0);
  func_0x0c597290(*(undefined4 *)(param_1 + 0x40),9,0);
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return *(undefined4 *)(param_1 + 0x40);
}


