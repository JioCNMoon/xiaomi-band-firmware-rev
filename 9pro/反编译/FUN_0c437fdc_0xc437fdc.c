// FUN_0c437fdc @ 0xc437fdc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c437fdc(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined2 unaff_r6;
  int iVar2;
  
  *(int *)(unaff_r5 + 0x20) = param_1;
  *(undefined1 *)(param_1 + 0x11) = unaff_r4;
  param_4[0x10] = 0x80;
  iVar2 = *(int *)(unaff_r5 + 0x20);
  iVar1 = FUN_0c17fd9c(0x400);
  if (iVar1 == 0) {
    FUN_0c18b3bc();
    city_list_create(2,_FUN_0c438280,0x2c75c544,0x49);
  }
  else {
    *(int *)(iVar2 + 0x16) = iVar1;
    if (*(int *)(*(int *)(unaff_r5 + 0x20) + 0x16) != 0) {
      *(undefined2 *)(param_4 + 0x14) = unaff_r6;
      *param_4 = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      param_4[4] = 0;
      param_4[5] = 0;
      param_4[6] = 0;
      param_4[7] = 0;
      param_4[0x12] = 0;
      param_4[0x13] = 0;
      param_4[8] = 0;
      param_4[9] = 0;
      param_4[10] = 0;
      param_4[0xb] = 0;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      return 0;
    }
    city_list_create(2,0x2c75c53c,0x2c76eea4,0x49);
    FUN_0c17fdac(*(undefined4 *)(unaff_r5 + 0x20));
    *(undefined4 *)(unaff_r5 + 0x20) = 0;
  }
  return 0;
}


