// lv_disp_get_layer_top @ 0xc0a6fa4  (thumb)

int lv_disp_get_layer_top(uint *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint auStack_1c [2];
  
  if (param_2 - (int)*param_1 < 1) {
    iVar2 = -0x24e0;
  }
  else {
    bVar1 = *(byte *)*param_1;
    iVar2 = FUN_0c0a6f78(param_1,param_2,auStack_1c);
    if (iVar2 == 0) {
      *param_3 = (uint)bVar1;
      param_3[1] = auStack_1c[0];
      uVar3 = *param_1;
      param_3[2] = uVar3;
      *param_1 = uVar3 + auStack_1c[0];
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -0x2480;
    }
  }
  return iVar2;
}


