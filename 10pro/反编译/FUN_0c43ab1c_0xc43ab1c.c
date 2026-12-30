// FUN_0c43ab1c @ 0xc43ab1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43ab1c(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  uint uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined *puStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar6 = *(int *)(param_1 + 0xc);
  pcVar1 = (char *)FUN_0c43a138();
  if (*pcVar1 == '\x01') {
    func_0x0c4c82c0(*(undefined4 *)(iRam2010f9a4 + 0x28));
  }
  else {
    func_0x0c4c7ba8();
  }
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_58 = 0;
  puStack_4c = (undefined *)0x0;
  pcVar1 = (char *)FUN_0c43a138();
  if (*pcVar1 == '\x01') {
    FUN_0c141fe0(1,&uStack_48);
    iVar2 = FUN_0c43a138(uStack_40 * 0x431bde83);
    uStack_54 = 0;
    uVar5 = (uStack_48 * 1000 + (int)uStack_40 / 1000000) - *(int *)(iVar2 + 4);
    uStack_58 = uVar5 / 1000;
    uStack_50 = uVar5 % 1000;
LAB_0c43ad2c:
    uStack_48 = uStack_58;
    uStack_44 = uStack_54;
    uStack_40 = uStack_50;
    puStack_3c = puStack_4c;
    iVar2 = FUN_0c43a138();
    func_0x0c4c89d0(iVar2 + 0x4d0,&uStack_48,0x10);
    uVar7 = FUN_0c43a138();
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((*(int *)((int)uVar7 + 0x4d4) < (int)(uint)(*(uint *)((int)uVar7 + 0x4d0) < 0xe10)) ||
       (*(char *)(iVar6 + 0x2c) != '\0')) goto LAB_0c43ac28;
  }
  else {
    pcVar1 = (char *)FUN_0c43a138();
    if (*pcVar1 == '\x02') {
      iVar2 = FUN_0c43a138();
      func_0x0c4c89d0(&uStack_58,iVar2 + 0x4d0,0x10);
      uVar5 = uStack_58 * 1000 + uStack_50;
      goto LAB_0c43ad2c;
    }
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    puStack_3c = puStack_4c;
    iVar2 = FUN_0c43a138();
    func_0x0c4c89d0(iVar2 + 0x4d0,&uStack_48,0x10);
    uVar7 = FUN_0c43a138();
    if ((*(int *)((int)uVar7 + 0x4d4) < (int)(uint)(*(uint *)((int)uVar7 + 0x4d0) < 0xe10)) ||
       (uVar5 = (uint)*(byte *)(iVar6 + 0x2c), uVar5 != 0)) {
      FUN_0c43a4a8(*(undefined4 *)(iVar6 + 0x18),(int)((ulonglong)uVar7 >> 0x20),uStack_58,uStack_54
                   ,uStack_50);
      return;
    }
  }
  iVar2 = FUN_0c43a138();
  FUN_0c130d20(4,0x2cb94c50,_FUN_0c43ade4,0x2cd1e638,*(undefined1 *)(iVar2 + 0xc));
  iVar2 = FUN_0c43a138();
  if (*(char *)(iVar2 + 0xc) == '\0') {
    func_0x0c4c8628(*(undefined4 *)(iVar6 + 0x18),0x20000064,0x55);
    func_0x0c4c9188(*(undefined4 *)(iVar6 + 0x18),9,0,0xffffffee);
    FUN_0c3ff898(*(undefined4 *)(iVar6 + 0x18),0x2010d2d0,0xff,0);
    func_0x0c4c80a0(*(undefined4 *)(iVar6 + 0x18),0xf,0);
    uVar4 = extraout_r1;
  }
  else {
    func_0x0c4c8628(*(undefined4 *)(iVar6 + 0x18),0x20000064,0x55);
    func_0x0c4c9188(*(undefined4 *)(iVar6 + 0x18),2,0,0x38);
    FUN_0c3ff898(*(undefined4 *)(iVar6 + 0x18),0x2010d2d0,0xff,0);
    func_0x0c4c80a0(*(undefined4 *)(iVar6 + 0x18),0xd,0);
    uVar4 = extraout_r1_00;
  }
  *(undefined1 *)(iVar6 + 0x2c) = 1;
LAB_0c43ac28:
  FUN_0c43a4a8(*(undefined4 *)(iVar6 + 0x18),uVar4,uStack_58,uStack_54,uStack_50);
  if (uVar5 < 0x5265bf7) {
    return;
  }
  iVar2 = FUN_0c43a138();
  *(undefined1 *)(iVar2 + 0x4e0) = 1;
  func_0x0c4c8d60(*(undefined4 *)(iVar6 + 0x18),0x2cb94c64,0x17,0x3b,0x3b,99);
  circlularInOut(0x2cb94c78,0x10);
  func_0x0c4c8870(*(undefined4 *)(iVar6 + 0xc),7,0);
  func_0x0c4c7ba8(*(undefined4 *)(iRam2010f9a4 + 0x28));
  uStack_48 = uStack_58;
  uStack_44 = uStack_54;
  uStack_40 = uStack_50;
  puStack_3c = puStack_4c;
  iVar6 = FUN_0c43a138();
  func_0x0c4c89d0(iVar6 + 0x4d0,&uStack_48,0x10);
  puVar3 = (undefined1 *)FUN_0c43a138();
  *puVar3 = 2;
  uVar5 = (uint)bRam2010f9a0;
  if (uVar5 != 2) {
    if (uVar5 == 0) {
      uStack_40 = 0x2cb94a84;
      uStack_48 = 0x200000;
      uStack_44 = 3;
      puStack_3c = &UNK_0c4c3319;
      puStack_38 = &UNK_0c4c32ed;
      uStack_34 = uVar5;
      uStack_30 = uVar5;
      uStack_2c = uVar5;
      Waitobj(&uStack_48);
    }
    bRam2010f9a0 = 2;
  }
  func_0x0c4c7ea0(*(undefined4 *)(iRam2010f9a4 + 4),0x5d,0x80);
  uStack_48 = CONCAT13(uStack_48._3_1_,0x140000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0x1414);
  func_0x0c4c8cb8(*(undefined4 *)(iRam2010f9a4 + 4),uStack_48,0x80);
  func_0x0c4c9288(*(undefined4 *)(iRam2010f9a4 + 4),0x80);
  LOG10E(0x15);
  return;
}


