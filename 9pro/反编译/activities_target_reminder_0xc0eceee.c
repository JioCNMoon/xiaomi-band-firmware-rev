// activities_target_reminder @ 0xc0eceee  (thumb)

void activities_target_reminder(void)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  undefined8 uVar4;
  int in_stack_00000354;
  uint in_stack_00000358;
  uint in_stack_0000035c;
  uint in_stack_00000360;
  uint in_stack_00000364;
  uint in_stack_00000370;
  
  puVar2 = &UNK_0c0ecfc4;
  if (unaff_r6 != 0) {
    unaff_r6 = 1;
  }
  while (unaff_r4 != in_stack_00000354) {
    if (*(char *)(unaff_r4 + 8) == '\x03') {
      uVar4 = func_0x0c3451cc();
      puVar2 = (undefined *)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 != 0) {
        nfc_app_msg_init();
        if (unaff_r10 == 1) {
          *(char *)(unaff_r4 + 0x28) = (char)unaff_r6;
          uVar4 = FUN_0c0e10b8();
          puVar2 = (undefined *)((ulonglong)uVar4 >> 0x20);
          *(int *)(unaff_r4 + 0x2c) = (int)uVar4;
        }
        else {
          *(char *)(unaff_r4 + 0x20) = (char)unaff_r6;
          uVar4 = FUN_0c0e10b8();
          puVar2 = (undefined *)((ulonglong)uVar4 >> 0x20);
          *(int *)(unaff_r4 + 0x24) = (int)uVar4;
        }
      }
    }
    unaff_r4 = unaff_r8;
    unaff_r8 = *(int *)(unaff_r8 + 4);
  }
  iVar1 = func_0x0c03bda4(unaff_r7 + 0x10,puVar2);
  if ((iVar1 == 0) && (nfc_app_msg_init(), 300 < *(int *)(unaff_r7 + 0x10) - uRam200badd4)) {
    if (iRam200ba130 == 0) {
      iRam200ba130 = func_0x0c071170(0x1c0);
    }
    func_0x0c4349c0(iRam200ba130,0,0x1c0);
    uRam200badd4 = *(uint *)(unaff_r7 + 0x10);
    uVar3 = uRam200badd4;
    if (uRam200badd4 != 0) {
      uVar3 = ((in_stack_00000358 / 1000) * 100) / uRam200badd4;
    }
    func_0x0c068300(iRam200ba130,0x2c6432e3,in_stack_00000358 / 1000,uVar3);
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    if (uVar3 != 0) {
      uVar3 = ((in_stack_0000035c / 1000) * 100) / uVar3;
    }
    func_0x0c068300(iRam200ba130 + 0x40,0x2c6432e3,in_stack_0000035c / 1000,uVar3);
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    if (uVar3 != 0) {
      uVar3 = ((in_stack_00000360 / 1000) * 100) / uVar3;
    }
    func_0x0c068300(iRam200ba130 + 0x80,0x2c6432e3,in_stack_00000360 / 1000,uVar3);
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    if (uVar3 != 0) {
      uVar3 = ((in_stack_00000364 / 1000) * 100) / uVar3;
    }
    func_0x0c068300(iRam200ba130 + 0xc0,0x2c6432e3,in_stack_00000364 / 1000,uVar3);
    func_0x0c068300(iRam200ba130 + 0x100,0x2c6432e3);
    func_0x0c068300(iRam200ba130 + 0x140,0x2c6432e3);
    uVar3 = 0;
    if (999 < in_stack_00000358) {
      uVar3 = 100;
    }
    if (999 < in_stack_00000358) {
      uVar3 = ((in_stack_00000370 / 1000) * uVar3) / (in_stack_00000358 / 1000);
    }
    func_0x0c068300(iRam200ba130 + 0x180,0x2c6432e3,in_stack_00000370 / 1000,uVar3);
  }
  return;
}


