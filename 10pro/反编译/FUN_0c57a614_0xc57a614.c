// FUN_0c57a614 @ 0xc57a614  (thumb)

int * FUN_0c57a614(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = param_1;
  iVar4 = param_2;
  iVar5 = param_3;
  iVar6 = param_4;
  FUN_0c130d20(3,0x2cbdcfa4,0x2cbde740,0x2cd38760,param_1,param_2,param_3,param_4);
  if (iRam2011d4e0 == 0) {
    FUN_0c130d20(3,0x2cbdcfc8,0x2cbde740,0x2cd38760,iVar3,iVar4,iVar5,iVar6);
  }
  else if (bRam2011d5f9 != 0) {
    piVar2 = (int *)(iRam2011d4e0 + 0x5a8);
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      if ((piVar2[1] == param_2 && *piVar2 == param_1) &&
         (piVar2[3] == param_4 && piVar2[2] == param_3)) {
        return piVar2 + -0x16a;
      }
      piVar2 = piVar2 + 0x176;
    } while (uVar1 != bRam2011d5f9);
  }
  return (int *)0x0;
}


