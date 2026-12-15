// FUN_0c349aac @ 0xc349aac  (thumb)

undefined4 FUN_0c349aac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 uVar8;
  
  FUN_0ca4584c(0x20101dec);
  uVar8 = uRam20101d94;
  iVar1 = FUN_0c347f3c(uRam20101d94);
  do {
    if (iVar1 == 0) {
LAB_0c357620:
      FUN_0ca458a8(0x20101dec);
      return 0x31;
    }
    iVar2 = FUN_0c347f80(iVar1);
    uVar3 = FUN_0c3595b4();
    iVar4 = FUN_0ca4ed90(uVar3,param_2,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), iVar4 == 1)) {
      if (iVar2 != 0) {
        FUN_0c359834(iVar2,param_3);
        FUN_0ca458a8(0x20101dec);
        if (iRam20101e14 != 0) {
          uVar8 = *(undefined4 *)(iRam20101e14 + 4);
          iVar2 = iRam20101e14 + 8;
          FUN_0ca4584c(iVar2);
          for (iVar1 = FUN_0c347f3c(uVar8); iVar1 != 0; iVar1 = FUN_0c347f5c(uVar8,iVar1)) {
            piVar5 = (int *)FUN_0c347f80(iVar1);
            piVar6 = (int *)*piVar5;
            if ((int *)*piVar5 == (int *)0x0) {
              piVar6 = piVar5;
            }
            if ((piVar5[1] != 0) && (pcVar7 = *(code **)(piVar5[1] + 0x34), pcVar7 != (code *)0x0))
            {
              (*pcVar7)(piVar6,param_2,param_3);
            }
          }
          FUN_0ca458a8(iVar2);
        }
        return 0;
      }
      goto LAB_0c357620;
    }
    iVar1 = FUN_0c347f5c(uVar8,iVar1);
  } while( true );
}


