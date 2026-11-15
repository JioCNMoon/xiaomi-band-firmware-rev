// mac_bt @ 0xc625c70  (FUN_0c3a2658)

undefined4 mac_bt(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)func_0x0c60c160(param_1,1,0x2cc05b94);
  if ((piVar1[1] != 0) && (*piVar1 != 0)) {
    iVar2 = func_0x0c60c160(param_1,1,0x2cc05b94);
    pcVar3 = *(code **)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 4) = 0;
    (*pcVar3)(param_1);
  }
  return 0;
}


