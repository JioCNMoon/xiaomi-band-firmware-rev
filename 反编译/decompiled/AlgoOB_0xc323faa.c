/* AlgoOB @ 0xc323faa */

void AlgoOB(uint param_1,uint param_2,uint param_3)

{
  int unaff_r4;
  uint uVar1;
  int unaff_r5;
  
  *(char *)(unaff_r5 + 0xb) = (char)unaff_r4;
  uVar1 = unaff_r4 + (uint)(0xffffff69 < param_1);
  if ((uVar1 <= param_3 && (uint)(param_2 <= param_1 + 0x96) <= uVar1 - param_3) &&
     (*piRam0c323fec == 0)) {
    if (*pcRam0c323ff0 != '\0') {
      *pcRam0c323ff0 = '\0';
      func_0x0c325dfc();
      func_0x0c4c817c(0x21,0);
      func_0x0c130d74(6,uRam0c323ff8,uRam0c323ff4);
    }
  }
  return;
}

