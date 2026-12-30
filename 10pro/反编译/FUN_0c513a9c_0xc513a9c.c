// FUN_0c513a9c @ 0xc513a9c  (thumb)

undefined4 FUN_0c513a9c(int param_1,undefined4 param_2)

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
  
  FUN_0c12a8bc(auStack_118,0x100,0x2cbc3750,0x2cbc3730,param_2);
  iVar1 = FUN_0c124528(auStack_118);
  if (iVar1 == 0) {
    FUN_0c130d20(4,0x2cbc3758,0x2cb7aa24,0x2cd2cd74,auStack_118);
LAB_0c513ba6:
    if (*(int *)(param_1 + 0x40) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    return 0;
  }
  iVar3 = 0;
  while (pcVar2 = (char *)FUN_0c124590(iVar1), pcVar2 != (char *)0x0) {
    while (*pcVar2 == '\b') {
      iVar3 = iVar3 + 1;
      pcVar2 = (char *)FUN_0c124590(iVar1);
      if (pcVar2 == (char *)0x0) goto LAB_0c513ae2;
    }
  }
LAB_0c513ae2:
  FUN_0c124564(iVar1);
  if (iVar3 == 0) {
    FUN_0c130d20(4,0x2cbc3770,0x2cb7aa24,0x2cd2cd74,auStack_118);
    goto LAB_0c513ba6;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_0c9908dc();
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar1 != 0) goto LAB_0c513afc;
  }
  iVar1 = FUN_0c9904d4(param_1);
  *(int *)(param_1 + 0x40) = iVar1;
LAB_0c513afc:
  func_0x0c4c8980(auStack_13c,0,0x24);
  sStack_13a = (short)iVar3 + -1;
  uStack_140 = 0x2cbc8160;
  puStack_144 = auStack_118;
  uStack_138 = 0x28;
  uStack_134 = 0xffffffff;
  FUN_0c99050c(iVar1,&puStack_144,1);
  FUN_0c9907e4(*(undefined4 *)(param_1 + 0x40));
  uVar4 = *(undefined4 *)(param_1 + 0x40);
  if (cRam20117930 == '\0') {
    cRam20117930 = '\x01';
    func_0x0c4c9398(0x20117924);
    uStack_148 = CONCAT13(uStack_148._3_1_,0xff0000);
    uStack_148 = CONCAT22(uStack_148._2_2_,0xe61b);
    func_0x0c4c7a88(0x20117924,uStack_148);
    func_0x0c4c8688(0x20117924,0xff);
  }
  func_0x0c4c89f0(uVar4,0x20117924,0);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x40),9,0);
  if (*(int *)(param_1 + 0x38) != 0) {
    func_0x0c4c8de8();
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return *(undefined4 *)(param_1 + 0x40);
}


