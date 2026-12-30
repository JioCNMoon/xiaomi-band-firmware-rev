// FUN_0c2cef24 @ 0xc2cef24  (thumb)

undefined4 FUN_0c2cef24(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  while ((((param_1 == *(byte *)(param_4 + 1) && (*(int *)(param_3 + 4) != 0)) &&
          (*(int *)(param_4 + 4) != 0)) && (iVar1 = func_0x0c434c78(), iVar1 == 0))) {
    unaff_r6 = unaff_r6 + 1;
    if ((int)(uint)*(ushort *)(unaff_r4 + 0x28) <= unaff_r6) {
      return 0;
    }
    param_3 = *(int *)(unaff_r4 + 0x2c) + unaff_r8 * unaff_r6;
    param_4 = *(int *)(unaff_r5 + 0x2c) + unaff_r8 * unaff_r6;
    param_1 = (uint)*(byte *)(param_3 + 1);
  }
  return 1;
}


