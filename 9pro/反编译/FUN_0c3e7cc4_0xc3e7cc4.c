// FUN_0c3e7cc4 @ 0xc3e7cc4  (thumb)

undefined4 FUN_0c3e7cc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c3e7720(param_1,1,param_3,param_4,param_4);
  uVar1 = FUN_0c3e7720(param_1,2);
  iVar2 = interconnect_state_clear();
  iVar4 = 0;
  do {
    if (iVar4 == iVar2) {
      iVar2 = 0x2c62996e;
LAB_0c3e7d02:
      update_bar_color(param_1,iVar2);
      return 1;
    }
    piVar3 = (int *)FUN_0c1c073c(uVar1,iVar4);
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0x2c6834b0)) {
      iVar2 = piVar3[9];
      goto LAB_0c3e7d02;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}


