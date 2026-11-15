// oneshot_initialize @ 0xc10a104  (FUN_0c3a2658)

undefined4 oneshot_initialize(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 == (int *)0x0) {
    func_0x0c124180(0x2cb26ae4,0x255,0);
    return 0xffffffe7;
  }
  if (param_2 == 0x303) {
    func_0x0c0fa610(*(undefined4 *)(param_1 + 0x10),param_3,0x100);
    func_0x0c130a40(param_3,(int)piVar2 + 0x19,0x100);
  }
  else {
    if (param_2 != 0x315) {
      return 0xffffffe7;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x30);
    if (iVar1 == 0) {
      return 0xfffffffa;
    }
    *param_3 = iVar1 + *piVar2;
  }
  return 0;
}


