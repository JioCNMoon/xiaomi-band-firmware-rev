// FUN_0c2655ac @ 0xc2655ac  (thumb)

undefined4 FUN_0c2655ac(undefined4 param_1,uint *param_2,uint param_3)

{
  int unaff_r4;
  undefined4 uVar1;
  int unaff_r6;
  int iStack00000000;
  
  *param_2 = param_3 >> 0xc;
  iStack00000000 = (int)*(char *)(unaff_r4 + (int)param_2);
  if (iStack00000000 == 0x144) {
    if (unaff_r6 == 0) {
      uVar1 = 0xf;
    }
    else {
      uVar1 = 0x14;
    }
  }
  else {
    FUN_0c06b0e8(4,0x2c6b5b70,0x2c6bf31a,0x2c6b6d51);
    uVar1 = 10;
  }
  return uVar1;
}


