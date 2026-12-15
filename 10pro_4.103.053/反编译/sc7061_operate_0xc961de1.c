// sc7061_operate @ 0xc961de1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_operate(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0c961e20,0x1a69,0,param_4,param_4);
  }
  else {
    func_0x0c983d1c(_LAB_0c961e1c,_LAB_0c961e18,*param_1);
    if ((*param_1 == 1) || (*param_1 == 4)) {
      *(undefined1 *)((int)param_1 + 0x4d) = 1;
      return 0;
    }
  }
  return 0xffffffe7;
}


