// create_message_row_to_list @ 0xc12c70c  (thumb)

undefined4 create_message_row_to_list(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  undefined1 *unaff_r11;
  int in_r12;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  while( true ) {
    uStack00000000 =
         (uint)*(byte *)(unaff_r8 + ((param_3 & 3) << 4 | (uint)(*(byte *)(unaff_r7 + 5) >> 4)));
    uVar3 = (*(byte *)(unaff_r7 + 5) & 0xf) << 2 | (uint)(*(byte *)(unaff_r7 + 6) >> 6);
    if (in_r12 == 1) {
      uStack00000004 = 0x2c6566f9;
      uStack00000008 = 0x2c6566f9;
      uVar5 = 0x2c65597d;
    }
    else if (in_r12 == 2) {
      uStack00000004 = (uint)*(byte *)(unaff_r8 + uVar3);
      uStack00000008 = 0x2c6566f9;
      uVar5 = 0x2c655695;
    }
    else {
      uStack00000008 = (uint)*(byte *)(unaff_r8 + (*(byte *)(unaff_r7 + 6) & 0x3f));
      uStack00000004 = (uint)*(byte *)(unaff_r8 + uVar3);
      uVar5 = 0x2c640eea;
    }
    iVar1 = func_0x0c13665c(unaff_r5,5,uVar5,*(undefined1 *)(unaff_r8 + (param_3 >> 2)));
    unaff_r5 = unaff_r5 + iVar1;
    if (unaff_r4 == 0) break;
    iVar1 = 0;
    in_r12 = 0;
    puVar4 = (undefined1 *)(unaff_r7 + 4);
    do {
      if (unaff_r4 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *unaff_r11;
        in_r12 = in_r12 + 1;
        unaff_r4 = unaff_r4 + -1;
        unaff_r11 = unaff_r11 + 1;
      }
      iVar1 = iVar1 + 1;
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
    } while (iVar1 != 3);
    param_3 = (uint)*(byte *)(unaff_r7 + 4);
  }
  *unaff_r5 = 0;
  *unaff_r10 = unaff_r6;
  *unaff_r9 = (int)unaff_r5 - unaff_r6;
  return 0;
}


