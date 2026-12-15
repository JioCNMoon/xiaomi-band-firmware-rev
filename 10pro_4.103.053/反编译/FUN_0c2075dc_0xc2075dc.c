// FUN_0c2075dc @ 0xc2075dc  (thumb)

undefined4 FUN_0c2075dc(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  
  if (param_2 < 2) {
    FUN_0ca6c9f4(0xff04,0);
  }
  else {
    iVar3 = 0;
    piVar5 = (int *)0x2cd80db4;
    iVar1 = 0x2cbd9404;
    do {
      iVar1 = func_0x0c597140(iVar1,param_3[1]);
      if (iVar1 == 0) {
        FUN_0ca6c9f4(0xff04,iVar3);
        goto LAB_0c207610;
      }
      piVar5 = piVar5 + 1;
      iVar1 = *piVar5;
      iVar3 = iVar3 + 1;
    } while (iVar1 != 0);
    uVar6 = FUN_0ca4803c(param_3[1]);
    FUN_0ca6c9f4(0xff04,uVar6);
  }
LAB_0c207610:
  uVar6 = *param_3;
  pcVar4 = *(code **)(param_1 + 0x18);
  puVar2 = (undefined4 *)FUN_0ca40254();
  (*pcVar4)(param_1,0x2cd8065c,uVar6,0x2cbd9c0c,*puVar2);
  return 0xffffffff;
}


