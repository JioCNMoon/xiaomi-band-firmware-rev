// FUN_0c51daa4 @ 0xc51daa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c51daa4(int param_1)

{
  char cVar1;
  uint *puVar2;
  undefined1 unaff_r4;
  char *unaff_r6;
  int unaff_r7;
  
  puVar2 = _FUN_0c51dc20;
  if (param_1 != 0) {
    param_1 = 1;
  }
  uRam200d87f8 = 0x65;
  uRam200d87fa = (undefined1)param_1;
  uRam20118425 = unaff_r4;
  if (_FUN_0c51dc20[1] != 0 || _FUN_0c51dc20[1] < (uint)(5 < *_FUN_0c51dc20)) {
    generate_other_slots_config();
    *puVar2 = 5;
    puVar2[1] = 0;
  }
  render_data_share_device_view(unaff_r7 + 4);
  FUN_0c9dcfe8(unaff_r7 + 0x30,unaff_r7 + 0x5c);
  if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 0x38)) {
    if (*(int *)(unaff_r7 + 8) == *(int *)(unaff_r7 + 0x34)) goto LAB_0c51db00;
    cVar1 = *unaff_r6;
  }
  else {
    cVar1 = *unaff_r6;
  }
  if (cVar1 == '\0') {
    FUN_0c130d20(6,0x2cbc5bc8,0x2cbc57d0,0x2cd2d71c);
    return;
  }
  uRam20118425 = 1;
  FUN_0c130d20(6,0x2cbc5ba4,0x2cbc57d0,0x2cd2d71c);
LAB_0c51db00:
  FUN_0c130d20(6,0x2cbc5bf4,0x2cbc57d0,0x2cd2d71c);
  func_0x0c4c8980(unaff_r7 + 0x88,0,0xb8);
  FUN_0c9d8cc4(unaff_r7 + 0x88,&UNK_0c5dd545);
  FUN_0c9d989c(unaff_r7 + 0x88,0x220003);
  FUN_0c9d987c(unaff_r7 + 0x88,3);
  FUN_0c9d8dcc(unaff_r7 + 0x88,0xffffffff);
  FUN_0c9d8ddc(unaff_r7 + 0x88,0xffffffff);
  FUN_0c9d8dec(unaff_r7 + 0x88,1);
  FUN_0c9d8e04(unaff_r7 + 0x88,1);
  FUN_0c9d8e1c(unaff_r7 + 0x88,1);
  FUN_0c9d8d44(unaff_r7 + 0x88,&UNK_0c5dd6e5);
  FUN_0c9d8d54(unaff_r7 + 0x88,&UNK_0c5dd31d);
  FUN_0c9d8e34(unaff_r7 + 0x88,1);
  FUN_0c9d8e7c(unaff_r7 + 0x88);
  return;
}


