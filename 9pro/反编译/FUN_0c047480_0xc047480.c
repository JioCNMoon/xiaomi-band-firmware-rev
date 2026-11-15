//  @ 0xc047480  (thumb)

int FUN_0c047480(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  if (param_2 == 0xa89) {
    iVar1 = func_0x0c434888(*param_3);
    piVar2 = (int *)func_0x0c071140(iVar1 + 0x30);
    if (piVar2 == (int *)0x0) {
      iVar1 = -0xc;
    }
    else {
      piVar2[3] = param_3[2];
      *(undefined1 *)(piVar2 + 10) = *(undefined1 *)(param_3 + 3);
      piVar2[5] = 0x2c5dba90;
      func_0x0c0669c8(piVar2 + 0xb,*param_3,iVar1 + 1,0x2c5dba90,param_4);
      iVar1 = ubutton_write(piVar2 + 2,piVar2 + 0xb,param_3[1]);
      if (-1 < iVar1) {
        iVar1 = func_0x0c069dfc(iVar3);
        if (-1 < iVar1) {
          *piVar2 = *(int *)(iVar3 + 0x10);
          piVar2[1] = iVar3 + 0x10;
          *(int **)(*(int *)(iVar3 + 0x10) + 4) = piVar2;
          *(int **)(iVar3 + 0x10) = piVar2;
          func_0x0c069e8c(iVar3);
          return iVar1;
        }
        mass_write_cache_timer_handler(piVar2 + 2,*param_3);
      }
LAB_0c0474f4:
      func_0x0c0707a4(piVar2);
    }
  }
  else if (param_2 == 0xa90) {
    iVar1 = func_0x0c069dfc(iVar3);
    if (-1 < iVar1) {
      for (piVar2 = *(int **)(iVar3 + 0x14); piVar2 != (int *)(iVar3 + 0x10);
          piVar2 = (int *)piVar2[1]) {
        iVar1 = func_0x0c434c78(param_3,piVar2 + 0xb);
        if (iVar1 == 0) {
          iVar1 = *piVar2;
          *(int *)piVar2[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar2[1];
          piVar2[1] = 0;
          *piVar2 = 0;
          func_0x0c069e8c(iVar3);
          mass_write_cache_timer_handler(piVar2 + 2,param_3);
          iVar1 = 0;
          goto LAB_0c0474f4;
        }
      }
      func_0x0c069e8c(iVar3);
      iVar1 = -2;
    }
  }
  else {
    iVar1 = -0x19;
  }
  return iVar1;
}


