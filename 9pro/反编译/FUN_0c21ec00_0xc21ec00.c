// FUN_0c21ec00 @ 0xc21ec00  (thumb)

undefined4 FUN_0c21ec00(float param_1,float param_2,float param_3,float param_4)

{
  if (param_3 == param_1) {
    fRam200cb4cc = 0.0;
  }
  else {
    fRam200cb4cc = (param_4 - param_2) / (param_3 - param_1);
  }
  fRam200cb4d0 = param_2 + -fRam200cb4cc * param_1;
  return 0x200cb4cc;
}


