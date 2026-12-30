// FUN_0c673a74 @ 0xc673a74  (thumb)

undefined4 FUN_0c673a74(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined2 *unaff_r4;
  
  if (((param_3 & 2) == 0) && (param_1 + 1 < (int)(uint)(ushort)unaff_r4[0x1d])) {
    unaff_r4[0x10] = (short)param_1;
    *(undefined4 *)(unaff_r4 + 0x12) = param_2;
    unaff_r4[0x14] = (short)param_1;
    unaff_r4[0x15] = 2;
    iVar1 = FUN_0c660800(0x13);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x12) = 0;
      *(undefined2 *)(iVar1 + 0x10) = 2;
      *(undefined4 *)(iVar1 + 2) = 0x40007;
      *(undefined4 *)(iVar1 + 0xc) = 0xd600;
      iVar1 = FUN_0c66ced4(*(undefined1 *)(unaff_r4 + 0xe6),iVar1);
      if (iVar1 == 0) {
        FUN_0c66e924(unaff_r4 + 2,0x6b,100);
        *unaff_r4 = 0x704;
        return 0;
      }
    }
  }
  return 3;
}


