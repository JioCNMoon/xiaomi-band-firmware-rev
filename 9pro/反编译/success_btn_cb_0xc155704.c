// success_btn_cb @ 0xc155704  (thumb)

undefined4 success_btn_cb(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *piVar6;
  uint unaff_r9;
  int unaff_r10;
  
  *(byte *)(param_2 + 3) =
       *(byte *)(param_2 + 3) & 3 |
       (byte)((((uint)*(byte *)(param_2 + 3) << 0x18) >> 0x1a & 0xd) << 2);
  *unaff_r4 = 0;
  unaff_r4[1] = 3;
  uVar4 = unaff_r6 & 0x2000;
  uVar5 = (uint)(*(byte *)(*(int *)(unaff_r7 + 0x18) + 3) >> 2);
  if ((uVar5 & 0x30) == 0x20) {
    if (uVar4 != 0) {
      if ((*(short *)(unaff_r10 + 6) == 0xb) && (iVar3 = FUN_0c152ce0(), iVar3 == 0)) {
        uVar2 = FUN_0c14d6c0();
        return uVar2;
      }
      if (0xfffffff4 < unaff_r9) {
        *unaff_r8 = *unaff_r8 + 1;
      }
      FUN_0c14c0ec();
    }
    if ((unaff_r6 & 0x202) == 0x200) {
      iVar3 = on_language_changed();
      if (iVar3 != 0) {
        return 0xffffffff;
      }
      piVar6 = (int *)**(int **)(*unaff_r4 + 0x18);
      uVar4 = (*(int **)(*unaff_r4 + 0x18))[1];
      if (0xfffffff4 < uVar4) {
        *piVar6 = *piVar6 + 1;
      }
      FUN_0c14c3ec(*(undefined4 *)(unaff_r5 + 0x18),*unaff_r4);
      *unaff_r4 = (int)piVar6;
      unaff_r4[1] = uVar4;
      bVar1 = *(byte *)(*(int *)(unaff_r7 + 0x18) + 3);
      *(byte *)(*(int *)(unaff_r7 + 0x18) + 3) =
           bVar1 & 3 | (byte)((((uint)bVar1 << 0x18) >> 0x1a & 0xd) << 2);
    }
  }
  else {
    if ((int)(uVar5 << 0x1c) < 0) {
      if (uVar4 == 0) {
        uVar2 = 1;
      }
      else {
        if (0xfffffff4 < unaff_r9) {
          *unaff_r8 = *unaff_r8 + 1;
        }
        uVar2 = FUN_0c153ac4();
      }
      if ((unaff_r6 & 0x202) == 0x200) {
        *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r10 + 0x18) + 0x38;
        iVar3 = go_to_alwayson_minute_confirm_ecb();
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        return uVar2;
      }
      return uVar2;
    }
    if (uVar4 != 0) {
      FUN_0c14c0d0();
      if (0xfffffff4 < unaff_r9) {
        *unaff_r8 = *unaff_r8 + 1;
      }
      *unaff_r4 = (int)unaff_r8;
      unaff_r4[1] = unaff_r9;
    }
    if (((int)(unaff_r6 << 0x16) < 0) && (iVar3 = go_to_alwayson_minute_confirm_ecb(), iVar3 != 0))
    {
      return 0xffffffff;
    }
  }
  iVar3 = go_to_alwayson_minute_confirm_ecb();
  if (iVar3 != 0) {
    return 0xffffffff;
  }
  return 1;
}


