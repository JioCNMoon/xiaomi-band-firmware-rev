// out_left @ 0xc3a62f0  (thumb)

undefined4 out_left(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  undefined4 uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x24) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r4 + 0x2c);
    }
    else {
      iVar1 = unaff_r4 + 0x25;
    }
    ingore_call_or_msg(*(undefined4 *)(unaff_r4 + 0x1c),iVar1);
  }
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  if (((*(short *)(iVar1 + 0x2c) == 0) || (*(short *)(iVar1 + 0x2e) == 0)) ||
     (*(int *)(unaff_r4 + 0x20) == 0)) {
    ingore_call_or_msg(iVar1,0x2c747018);
    if ((int)((uint)*(byte *)(unaff_r4 + 0x24) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r4 + 0x2c);
    }
    else {
      iVar1 = unaff_r4 + 0x25;
    }
    FUN_0c398e48(2,0x2c74654f,0x2c746521,iVar1);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  if (unaff_r6 != 0) {
    FUN_0c1bba44(*(undefined4 *)(unaff_r4 + 0x1c),0x4000);
    FUN_0c37db40(*(undefined4 *)(unaff_r4 + 0x1c));
    remove_app_from_list(*(undefined4 *)(unaff_r4 + 0x1c));
  }
  return uVar2;
}


