// FUN_0c3ec940 @ 0xc3ec940  (thumb)

bool FUN_0c3ec940(float *param_1,float param_2,float param_3,short param_4,float param_5,
                 float param_6)

{
  bool bVar1;
  
  if ((NAN(*param_1)) && (NAN(param_2))) {
    bVar1 = *(short *)(param_1 + 2) == param_4;
  }
  else if (*(short *)(param_1 + 2) == param_4) {
    bVar1 = *param_1 == param_2;
  }
  else {
    bVar1 = false;
  }
  if (((!NAN(param_1[1])) || (!NAN(param_3))) && (bVar1 != false)) {
    if (param_1[1] == param_3) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  if (((!NAN(param_1[3])) || (!NAN(param_5))) && (bVar1 != false)) {
    if (param_5 == param_1[3]) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  if (((!NAN(param_1[4])) || (!NAN(param_6))) && (bVar1 != false)) {
    if (param_1[4] == param_6) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}


