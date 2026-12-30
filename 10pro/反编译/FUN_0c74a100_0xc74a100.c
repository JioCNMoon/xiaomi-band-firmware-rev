// FUN_0c74a100 @ 0xc74a100  (thumb)

void FUN_0c74a100(int param_1,undefined2 param_2,uint *param_3)

{
  int iVar1;
  undefined2 uStack_20;
  short sStack_1e;
  int *piStack_1c;
  
  FUN_0c72a26c(0x18,0x2cd9fba8);
  if (param_1 == 5) {
    FUN_0c72a0f0(0x2cc81070);
    FUN_0c747ea0(param_3);
    FUN_0c72a308(0x18,0x2cd9fba8);
    return;
  }
  if ((param_1 != 6) && (iRam2013c110 != 0)) {
    uStack_20 = param_2;
    if (param_1 == 0) {
      FUN_0c72a0f0(0x2cc810b0,*(undefined1 *)((int)param_3 + 2),(short)*param_3);
      sStack_1e = (short)*param_3 + 0xd2;
      piStack_1c = (int *)0x0;
    }
    else {
      sStack_1e = 1;
      piStack_1c = (int *)ctrl_data_init(8);
      if (*param_3 < param_3[1]) {
        iVar1 = param_3[1] - *param_3;
      }
      else {
        iVar1 = 0;
      }
      *piStack_1c = iVar1;
      piStack_1c[1] = *param_3;
    }
    FUN_0c74a048(&uStack_20);
  }
  status_init(param_3);
  FUN_0c72a308(0x18,0x2cd9fba8);
  return;
}


