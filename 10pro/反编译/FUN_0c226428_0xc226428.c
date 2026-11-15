// FUN_0c226428 @ 0xc226428  (FUN_0c3a2658)

void FUN_0c226428(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  code *pcVar4;
  
  if (param_2 < 0) {
    (**(code **)(param_1 + 0x8c))(param_1,param_2,0);
    return;
  }
  if ((param_3 & 1) == 0) {
    if ((int)(param_3 << 0x1d) < 0) {
      (**(code **)(param_1 + 0x8c))(param_1,0xffffff95,0);
      return;
    }
  }
  else {
    puVar3 = *(undefined1 **)(param_1 + 0xa0);
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &stack0xfffffff0 + -(*(int *)(param_1 + 0x90) + 7U & 0xfffffff8);
    }
    iVar1 = func_0x0c2297c4(*(undefined4 *)(param_1 + 0x98),puVar3);
    if (iVar1 < 1) {
      if (iVar1 != 0) {
        pcVar4 = *(code **)(param_1 + 0x8c);
        piVar2 = (int *)func_0x0c1245bc();
        (*pcVar4)(param_1,-*piVar2,0);
      }
    }
    else {
      (**(code **)(param_1 + 0x8c))(param_1,0,puVar3);
    }
  }
  return;
}


