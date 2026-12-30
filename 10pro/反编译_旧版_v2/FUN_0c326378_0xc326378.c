// FUN_0c326378 @ 0xc326378  (FUN_0c3a2658)

int FUN_0c326378(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  
  iVar2 = param_2;
  if (param_1 == (int *)0x0) {
    FUN_0c3261e4(1,1,0x2cb60f1c,0x2cb60f44,0xbe);
    iVar2 = extraout_r1_01;
  }
  if (param_2 < 0) {
    FUN_0c3261e4(1,1,0x2cb60f1c,0x2cb60f44,0xbf);
    iVar1 = *param_1;
    iVar2 = extraout_r1;
  }
  else {
    iVar1 = *param_1;
  }
  if (iVar1 < 0) {
    FUN_0c3261e4(1,1,0x2cb60f1c,0x2cb60f44,0xc0);
    iVar1 = *param_1;
    iVar2 = extraout_r1_00;
  }
  iVar2 = func_0x0c110524(iVar1,iVar2,param_2,param_2 >> 0x1f,param_3);
  if (iVar2 < 1) {
    FUN_0c3261e4(1,1,0x2cb60f1c,0x2cb60f44,0xc4);
    return iVar2;
  }
  return iVar2;
}


