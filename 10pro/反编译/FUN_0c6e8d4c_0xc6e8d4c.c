// FUN_0c6e8d4c @ 0xc6e8d4c  (thumb)

void FUN_0c6e8d4c(float *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int extraout_s15;
  
  if ((((param_3 == 0) && ((int)param_1[1] == 0)) && ((int)param_1[2] == 0)) &&
     (iVar1 = (int)param_1[3], iVar1 == 0)) {
    uRam20137278 = 0;
    iRam200e0f48 = 0x61a;
    iRam2013756c = iVar1;
    iRam20137570 = iVar1;
    iRam20137574 = iVar1;
    FUN_0c6e8898();
    iRam20137274 = extraout_s15;
  }
  else {
    FUN_0c6e8898();
    uRam20137278 = 3;
    iRam2013756c = (int)(*param_1 * 31.25);
    iRam20137574 = (int)(param_1[2] * 31.25);
    iRam20137570 = (int)(param_1[1] * 31.25);
    iRam200e0f48 = (int)param_1[3];
    iRam20137274 = iRam200e0f48;
  }
  uRam200e0f4c = 1;
  return;
}


