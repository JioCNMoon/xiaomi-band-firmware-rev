// FUN_0c7445a8 @ 0xc7445a8  (thumb)

int FUN_0c7445a8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  uint in_r3;
  int *unaff_r4;
  int unaff_r5;
  
  do {
    if (*(ushort *)((int)unaff_r4 + 0x36) <= in_r3) {
      if (unaff_r5 == 0) {
        return 0;
      }
      break;
    }
    unaff_r5 = FUN_0c7440b4();
    if (unaff_r5 == 0) {
      return 0;
    }
    uVar5 = (short)unaff_r4[0x16] + 1;
    in_r3 = (uint)uVar5;
    *(ushort *)(unaff_r4 + 0x16) = uVar5;
  } while (*unaff_r4 != 0);
  if (unaff_r4[3] == 0) {
    puVar2 = (undefined4 *)ctrl_data_init(4);
    *puVar2 = unaff_r4;
    uVar1 = uRam2013bdbc;
    sVar4 = *(short *)((int)unaff_r4 + 0x42);
    if (((sVar4 != 99) && (*unaff_r4 != 0)) &&
       (*(ushort *)(unaff_r4 + 0x16) < *(ushort *)((int)unaff_r4 + 0x36))) {
      sVar4 = (short)unaff_r4[0x10];
    }
    *(short *)((int)unaff_r4 + 0x3a) = sVar4;
    iVar3 = FUN_0c72b410(unaff_r4[2],uVar1);
    unaff_r4[2] = iVar3;
  }
  return unaff_r5;
}


