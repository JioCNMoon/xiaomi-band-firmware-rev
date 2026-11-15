/* update_message_row_from_list @ 0xc9f4c2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 update_message_row_from_list(undefined4 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  
  func_0x0c130d74(6,_DAT_0c9f4c78,_DAT_0c9f4c74);
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  *(undefined4 *)(unaff_r5 + 0x20) = *unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x24) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x28) = uVar3;
  uVar2 = unaff_r4[4];
  uVar3 = unaff_r4[5];
  uVar1 = *(undefined1 *)(unaff_r4 + 6);
  *(undefined4 *)(unaff_r5 + 0x2c) = uVar4;
  *(undefined4 *)(unaff_r5 + 0x30) = uVar2;
  *(undefined4 *)(unaff_r5 + 0x34) = uVar3;
  *(undefined1 *)(unaff_r5 + 0x38) = uVar1;
  return param_1;
}

