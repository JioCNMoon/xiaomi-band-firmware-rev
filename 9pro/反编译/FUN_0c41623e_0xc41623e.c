// FUN_0c41623e @ 0xc41623e  (thumb)

undefined4 FUN_0c41623e(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  undefined8 unaff_d8;
  float fVar2;
  float unaff_s18;
  
  city_list_create(4,param_2,0x2c764fb1,0x45);
  *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
  fVar2 = (float)((ulonglong)unaff_d8 >> 0x20);
  if ((float)unaff_d8 < fVar2 == (NAN((float)unaff_d8) || NAN(fVar2))) {
    if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
    goto LAB_0c416bf8;
    uVar1 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
    if (unaff_r7 <= uVar1 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar1)
    goto LAB_0c416c10;
    if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c765075,0x45);
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      goto LAB_0c416bf8;
    }
  }
  else {
LAB_0c416bf8:
    uVar1 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
    if (unaff_r7 <= uVar1 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar1)
    goto LAB_0c416c10;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\x01') {
    if (*(char *)(unaff_r4 + 0xd) != '\0') {
      return 0;
    }
    if (*(char *)(unaff_r4 + 0x10) != '\0') {
      return 0;
    }
    if (*(char *)(unaff_r4 + 0xf) != '\0') {
      return 0;
    }
    *(undefined1 *)((int)unaff_r5 + 0x19) = 2;
    *(undefined1 *)(unaff_r4 + 0xd) = 2;
    FUN_0c486a24();
    city_list_create(4,0x2c76456c,0x2c765098,0x45);
  }
LAB_0c416c10:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar1 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar1 < unaff_r7 || unaff_r7 - uVar1 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((unaff_s18 == 600.0 || unaff_s18 < 600.0 != NAN(unaff_s18)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c7650cb,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c7650af,0x45);
    }
    uVar1 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar1 || uVar1 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c7650e9,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


