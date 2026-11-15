// tv_about_create_view @ 0xc3ec942  (thumb)

bool tv_about_create_view(float *param_1,float param_2,float param_3,short param_4)

{
  bool bVar1;
  float in_stack_00000010;
  float in_stack_00000014;
  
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
  if (((!NAN(param_1[3])) || (!NAN(in_stack_00000010))) && (bVar1 != false)) {
    if (in_stack_00000010 == param_1[3]) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  if (((!NAN(param_1[4])) || (!NAN(in_stack_00000014))) && (bVar1 != false)) {
    if (param_1[4] == in_stack_00000014) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}


