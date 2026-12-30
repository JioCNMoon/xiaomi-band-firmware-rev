// FUN_0c744948 @ 0xc744948  (thumb)

undefined4 FUN_0c744948(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int *unaff_r4;
  
  do {
    if (*(ushort *)((int)unaff_r4 + 0x36) <= param_4) {
      if (param_1 == 0) {
        return 0;
      }
      break;
    }
    param_1 = FUN_0c7440b4();
    if (param_1 == 0) {
      return 0;
    }
    uVar4 = (short)unaff_r4[0x16] + 1;
    param_4 = (uint)uVar4;
    *(ushort *)(unaff_r4 + 0x16) = uVar4;
  } while (*unaff_r4 != 0);
  if (unaff_r4[3] == 0) {
    puVar1 = (undefined4 *)ctrl_data_init(4);
    *puVar1 = unaff_r4;
    sVar3 = *(short *)((int)unaff_r4 + 0x42);
    if (((sVar3 != 99) && (*unaff_r4 != 0)) &&
       (*(ushort *)(unaff_r4 + 0x16) < *(ushort *)((int)unaff_r4 + 0x36))) {
      sVar3 = (short)unaff_r4[0x10];
    }
    *(short *)((int)unaff_r4 + 0x3a) = sVar3;
    iVar2 = FUN_0c72b410(unaff_r4[2],uRam2013bdbc);
    unaff_r4[2] = iVar2;
  }
  return 0;
}


