// FUN_0c3f5098 @ 0xc3f5098  (thumb)

undefined4 * FUN_0c3f5098(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_2;
  if (uVar2 < 4) {
    uVar1 = *(undefined4 *)(uVar2 * 8 + 0x2cdaa8d0);
    *param_1 = *(undefined4 *)(uVar2 * 8 + 0x2cdaa8cc);
    param_1[1] = uVar1;
    return param_1;
  }
  FUN_0c45f594(1,0x2cc1bc40,0x2cc1bc28,uVar2,param_4);
  *param_1 = 0x2ccef414;
  param_1[1] = 0;
  return param_1;
}


