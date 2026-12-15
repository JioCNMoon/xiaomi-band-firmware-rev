// healthSleepDuration @ 0xc73e0fd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthSleepDuration(undefined4 param_1,undefined4 param_2,uint param_3,float *param_4)

{
  undefined4 uVar1;
  float fVar2;
  
  if (param_4 == (float *)0x0) {
    return;
  }
  if ((2 < param_3) && (param_3 = func_0x0c73da58(param_4,param_3), (int)param_3 < 0)) {
LAB_0c73e136:
    return;
  }
  switch(param_3) {
  case 0:
    if ((int)param_4[0xd] - 8U < 4) {
      uVar1 = uRam0c73e208;
    }
    else if ((int)param_4[0xd] - 3U < 5) {
      uVar1 = uRam0c73e1f8;
    }
    else {
      uVar1 = uRam0c73e20c;
    }
                    /* WARNING: Could not recover jumptable at 0x0c5963e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c5963ec)(param_2,uVar1);
    return;
  case 1:
    if ((int)param_4[0xd] - 8U < 4) {
      uVar1 = uRam0c73e204;
    }
    else if ((int)param_4[0xd] - 3U < 5) {
      uVar1 = uRam0c73e1fc;
    }
    else {
      uVar1 = uRam0c73e210;
    }
    goto code_r0x0c73e19c;
  case 2:
    uVar1 = uRam0c73e200;
code_r0x0c73e19c:
    uVar1 = func_0x0ca41974(uVar1);
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c595c24)(param_2,uVar1);
    return;
  default:
    goto LAB_0c73e136;
  case 4:
    fVar2 = *param_4;
    break;
  case 6:
    fVar2 = param_4[1];
    break;
  case 8:
    fVar2 = param_4[2];
    break;
  case 10:
    fVar2 = param_4[3];
    break;
  case 0xc:
    fVar2 = param_4[4];
    break;
  case 0xe:
    fVar2 = param_4[5];
    break;
  case 0x10:
    fVar2 = param_4[6];
    break;
  case 0x12:
    fVar2 = param_4[7];
  }
  uVar1 = func_0x0ca41990(uRam0c73e1f4,uRam0c73e1f0,(int)fVar2);
                    /* WARNING: Could not recover jumptable at 0x0c5973b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973bc)(param_2,uVar1,(int)fVar2);
  return;
}


