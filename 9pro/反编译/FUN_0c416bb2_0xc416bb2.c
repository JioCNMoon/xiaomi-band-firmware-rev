// FUN_0c416bb2 @ 0xc416bb2  (thumb)

undefined4 FUN_0c416bb2(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  float unaff_s18;
  
  *(int *)(param_4 + param_3) = param_1;
  *(int *)(param_4 + param_1) = param_1;
  *(uint *)(unaff_r6 + param_1) = unaff_r7;
  *(uint *)(param_3 + param_2) = unaff_r6;
  FUN_0c486a24();
  city_list_create(4,0x2c76456c,0x2c765075,0x45);
  *(undefined1 *)(unaff_r5 + 0x48) = 1;
  *(undefined1 *)(unaff_r5 + 0x19) = 0;
  uVar1 = *(int *)(unaff_r5 + 0x3c) + (uint)(0xffffb1df < *(uint *)(unaff_r5 + 0x38));
  if ((uVar1 < unaff_r7 || unaff_r7 - uVar1 < (uint)(*(uint *)(unaff_r5 + 0x38) + 20000 <= unaff_r6)
      ) && (*(char *)(unaff_r5 + 0x19) == '\x01')) {
    if (*(char *)(unaff_r4 + 0xd) != '\0') {
      return 0;
    }
    if (*(char *)(unaff_r4 + 0x10) != '\0') {
      return 0;
    }
    if (*(char *)(unaff_r4 + 0xf) != '\0') {
      return 0;
    }
    *(undefined1 *)(unaff_r5 + 0x19) = 2;
    *(undefined1 *)(unaff_r4 + 0xd) = 2;
    FUN_0c486a24();
    city_list_create(4,0x2c76456c,uRam0c416bb4,0x45);
  }
  if ((*(char *)(unaff_r5 + 0x19) == '\x02') &&
     (uVar1 = *(int *)(unaff_r5 + 0x3c) + (uint)(0xffff9e57 < *(uint *)(unaff_r5 + 0x38)),
     uVar1 < unaff_r7 || unaff_r7 - uVar1 < (uint)(*(uint *)(unaff_r5 + 0x38) + 25000 <= unaff_r6)))
  {
    if ((unaff_s18 == 600.0 || unaff_s18 < 600.0 != NAN(unaff_s18)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)(unaff_r5 + 0x1b) != '\x03')) {
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c7650cb,0x45);
        *(undefined1 *)(unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x48) = 1;
      }
    }
    else {
      *(undefined1 *)(unaff_r5 + 0x19) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c7650af,0x45);
    }
    uVar1 = *(int *)(unaff_r5 + 0x3c) + (uint)(0xffff7747 < *(uint *)(unaff_r5 + 0x38));
    if (((unaff_r7 < uVar1 ||
          uVar1 - unaff_r7 < (uint)(unaff_r6 <= *(uint *)(unaff_r5 + 0x38) + 35000)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x48) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c7650e9,0x45);
      *(undefined1 *)(unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


