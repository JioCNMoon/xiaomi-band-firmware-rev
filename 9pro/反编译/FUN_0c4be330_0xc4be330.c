// FUN_0c4be330 @ 0xc4be330  (thumb)

undefined4 FUN_0c4be330(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iStack00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  iVar1 = iRam200ed944;
  if (unaff_r4 != 0x5b81729d) {
    return 1;
  }
  uRam200aedd8 = 1;
  iRam200aedb8 = 0;
  if (iRam200ed944 % 100 == 2) {
    iRam200aedb8 = 4;
    uRam200aedd8 = 1;
    return 1;
  }
  iRam200aedb0 = 0;
  iStack00000010 = 0;
  iRam200aedd4 = FUN_0c4bdf24((iRam200ed944 / 1000000) % 100 & 0xff);
  if (iRam200aedd4 != -1) {
    uVar3 = (iVar1 / 10000) % 100;
    iVar1 = iRam200aedd4 * 0x20;
    (**(code **)(iVar1 + 0x2c7aeb80))(0x200aedc0);
    if (iRam200ed950 == 0) {
      uVar5 = *(uint *)(iVar1 + 0x2c7aeb88);
      uVar4 = 0;
      while ((uVar4 < uVar5 &&
             (((iVar2 = uVar4 * 0x14 + *(int *)(iVar1 + 0x2c7aeb84), uVar3 != 0 &&
               (uVar3 != *(byte *)(iVar2 + 4))) ||
              (iVar2 = FUN_0c4be230(iVar2,iVar1 + 0x2c7aeb74), iVar2 == 0))))) {
        uVar4 = uVar4 + 1;
      }
    }
    else {
      in_stack_00000018 = uVar3 & 0xff;
      if (in_stack_00000018 == 0) {
        in_stack_00000018 = 0x5a;
      }
      in_stack_00000024 = 3;
      in_stack_0000001c = 0;
      in_stack_00000020 = 0;
      in_stack_00000014 = iRam200ed950;
      FUN_0c4be230(&stack0x00000014,iVar1 + 0x2c7aeb74);
    }
    if (iRam200aedd4 != -1) {
      if (iStack00000010 == 1) {
        iRam200aedb8 = iStack00000010;
        uRam200aedd8 = 0x729d5b81;
        return 1;
      }
      if (iStack00000010 == 0) {
        iRam200aedb8 = 2;
      }
      else if (iStack00000010 == -2) {
        iRam200aedb8 = 5;
      }
      else if (iStack00000010 == -3) {
        iRam200aedb8 = 6;
      }
      else {
        iRam200aedb8 = 3;
      }
      goto LAB_0c4be388;
    }
  }
  iRam200aedb8 = 0;
LAB_0c4be388:
  uRam200aedd8 = 1;
  iVar1 = FUN_0c4bdc54();
  if (iVar1 != 0) {
    iRam200aedb0 = iRam200aedb0 + 1;
    uRam200aedd8 = 2;
  }
  return 1;
}


