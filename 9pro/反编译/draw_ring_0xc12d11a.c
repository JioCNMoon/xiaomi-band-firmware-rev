// draw_ring @ 0xc12d11a  (thumb)

void draw_ring(int *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  *param_4 = param_3;
  if (param_1[3] == 0) {
    *param_1 = (int)param_4;
    param_4[1] = 0;
    *(undefined4 *)(*param_1 + 8) = 0;
    param_1[1] = (int)param_4;
  }
  else {
    if (param_2 == 0) {
      iVar1 = *param_1;
    }
    else {
      iVar1 = *(int *)(param_2 + 8);
    }
    param_4[1] = param_2;
    param_4[2] = iVar1;
    if (param_2 == 0) {
      *(undefined4 **)(*param_1 + 4) = param_4;
      *param_1 = (int)param_4;
    }
    else {
      if (*(int *)(param_2 + 8) == 0) {
        param_1[1] = (int)param_4;
      }
      else {
        *(undefined4 **)(*(int *)(param_2 + 8) + 4) = param_4;
      }
      *(undefined4 **)(param_2 + 8) = param_4;
    }
  }
  param_1[3] = param_1[3] + 1;
  return;
}


