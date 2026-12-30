// FUN_0c40ea4e @ 0xc40ea4e  (thumb)

undefined4 FUN_0c40ea4e(void)

{
  int iVar1;
  undefined2 in_r3;
  int unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar2;
  undefined2 in_stack_00000028;
  undefined4 in_stack_0000002c;
  
  *(undefined2 *)(unaff_r4 + 0xdae) = in_r3;
  *(uint *)(unaff_r4 + 0xdb8) = unaff_r6;
  *(undefined2 *)(unaff_r4 + 0xdb2) = in_stack_00000028;
  *(int *)(unaff_r4 + 0xdbc) = unaff_r7;
  *(undefined4 *)(unaff_r4 + 0xdb4) = in_stack_0000002c;
  if (!in_ZR && in_NG == in_OV) {
    *(undefined1 *)(unaff_r4 + 0xdf0) = 1;
  }
  if (*(char *)(unaff_r4 + 0xda8) == '\0') {
    if ((unaff_r9 < 1) ||
       (iVar1 = (unaff_r7 - *(int *)(unaff_r4 + 0xde4)) -
                (uint)(unaff_r6 < *(uint *)(unaff_r4 + 0xde0)),
       bVar2 = 0x224d49ff < unaff_r6 - *(uint *)(unaff_r4 + 0xde0),
       (int)((0xf - iVar1) - (uint)bVar2) < 0 !=
       (SBORROW4(0xf,iVar1) != SBORROW4(0xf - iVar1,(uint)bVar2)))) goto LAB_0c40e8d2;
    *(undefined1 *)(unaff_r4 + 0xdcc) = 1;
    city_list_create(4,0x2c75e582,0x2c76434d,0x45);
  }
  if ((*(char *)(unaff_r4 + 0xda8) == '\x02') && (0 < *(short *)(unaff_r4 + 0xdb0))) {
    *(undefined1 *)(unaff_r4 + 0xdcc) = 1;
    city_list_create(4,0x2c75e582,0x2c764362,0x45);
  }
LAB_0c40e8d2:
  if (*(char *)(unaff_r4 + 0xdcc) != '\0') {
    *(uint *)(unaff_r4 + 0xdf8) = unaff_r6;
    *(int *)(unaff_r4 + 0xdfc) = unaff_r7;
    FUN_0c486a24();
    city_list_create(4,0x2c75e582,0x2c764376,0x45);
  }
  return 3;
}


