// FUN_0c416d18 @ 0xc416d18  (thumb)

undefined4 FUN_0c416d18(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  undefined1 unaff_r8;
  
  city_list_create(4,param_2,0x2c7650cb);
  *(undefined1 *)(unaff_r5 + 0x19) = unaff_r8;
  *(undefined1 *)(unaff_r5 + 0x48) = 1;
  uVar1 = *(int *)(unaff_r5 + 0x3c) + (uint)(0xffff7747 < *(uint *)(unaff_r5 + 0x38));
  if ((((unaff_r7 < uVar1 ||
         uVar1 - unaff_r7 < (uint)(unaff_r6 <= *(uint *)(unaff_r5 + 0x38) + 35000)) &&
       (*(char *)(unaff_r4 + 0x10) == '\x01')) && (*(char *)(unaff_r4 + 0xf) == '\x01')) &&
     (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
    *(undefined1 *)(unaff_r5 + 0x48) = 1;
    FUN_0c486a24();
    city_list_create(4,0x2c76456c,0x2c7650e9,0x45);
    *(undefined1 *)(unaff_r5 + 0x19) = 0;
  }
  return 0;
}


