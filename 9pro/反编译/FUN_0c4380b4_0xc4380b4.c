// FUN_0c4380b4 @ 0xc4380b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4380b4(undefined1 *param_1)

{
  int iVar1;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int iVar2;
  
  if (param_1 != (undefined1 *)0x0) {
    *(undefined1 **)(unaff_r5 + 0x38) = param_1;
    param_1[0x11] = unaff_r4;
    param_1[0x10] = 0xaa;
    iVar2 = *(int *)(unaff_r5 + 0x38);
    iVar1 = FUN_0c17fd9c(0x3fc);
    if (iVar1 != 0) {
      *(int *)(iVar2 + 0x16) = iVar1;
      if (*(int *)(*(int *)(unaff_r5 + 0x38) + 0x16) == 0) {
        city_list_create(2,0x2c75c53c,0x2c76ef10,0x49);
        FUN_0c17fdac(*(undefined4 *)(unaff_r5 + 0x38));
        *(undefined4 *)(unaff_r5 + 0x38) = 0;
        return 0;
      }
      *(undefined2 *)(param_1 + 0x14) = unaff_r6;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 0;
    }
  }
  FUN_0c18b3bc();
  city_list_create(2,_FUN_0c438280,0x2c75c544,0x49);
  return 0;
}


