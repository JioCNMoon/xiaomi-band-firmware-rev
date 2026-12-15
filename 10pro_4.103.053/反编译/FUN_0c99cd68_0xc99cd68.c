// FUN_0c99cd68 @ 0xc99cd68  (thumb)

int FUN_0c99cd68(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r4;
  
  if (param_2 != 0x80) {
    if (param_2 < 0x81) {
      if ((param_2 == 0x20) || ((param_2 == 0x40 || (param_2 == 0x10)))) goto LAB_0c99cd84;
    }
    else if ((param_2 == 0x100) || (param_2 == 0x8000)) goto LAB_0c99cd84;
    param_2 = 1 << (param_2 & 0xff) & 0xffff;
  }
LAB_0c99cd84:
  piVar2 = (int *)0x0;
  uRam2011e53c = 0;
  if (param_1 == 0) {
    piVar2 = *(int **)(iRam2011f3ac + 4);
  }
  uRam2011e534 = param_2;
  uRam2011e538 = param_3;
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    iVar1 = -1;
  }
  else {
    FUN_0c991a44(piVar2[1],0x2011e534,0,*piVar2,unaff_r4);
    iVar1 = FUN_0ca6543c(piVar2 + 2,0x2011e534,0xc,1);
    if (iVar1 < 0) {
      FUN_0ca4ef40(7,0,0x2ccf1ac0,iVar1);
    }
    FUN_0c991a9c(piVar2[1]);
  }
  return iVar1;
}


