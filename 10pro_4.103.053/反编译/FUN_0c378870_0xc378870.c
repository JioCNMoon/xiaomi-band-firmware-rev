// FUN_0c378870 @ 0xc378870  (thumb)

undefined4 * FUN_0c378870(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)ps_record_2(1,0xa4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_1 + 8);
    if (param_2 == 0) {
      return puVar1;
    }
    if (param_3 == 0) {
      return puVar1;
    }
    piVar2 = (int *)ps_record_2(1,param_3 + 8);
    puVar1[0x28] = piVar2;
    if (piVar2 != (int *)0x0) {
      *piVar2 = param_3;
      func_0x0c595e30(piVar2 + 2,param_2,param_3);
      return puVar1;
    }
    FUN_0ca57f88(puVar1);
  }
  return (undefined4 *)0x0;
}


