// FUN_0c2cc35c @ 0xc2cc35c  (thumb)

void FUN_0c2cc35c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  uVar6 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = func_0x0c597140(uVar6,0x2cc47d74);
  if (iVar1 == 0) {
    iVar2 = FUN_0ca47eb0(1);
  }
  else {
    iVar2 = FUN_0ca46f2c(uVar6,0x2ccd822c);
  }
  if (iVar2 == 0) {
    FUN_0c2d1c04(param_1,0x2cbef944,uVar6);
  }
  else {
    piVar4 = (int *)0x2cd98008;
    iVar3 = 0x2cbef8f8;
    do {
      FUN_0c2b221c(iVar2,0x2cbd9670,iVar3);
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    } while (iVar3 != 0);
    if (piRam2010187c != (int *)0x0) {
      for (puVar5 = (undefined4 *)*piRam2010187c; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        FUN_0c2b221c(iVar2,0x2ccf6d78,*puVar5);
      }
    }
    if (piRam20101878 != (int *)0x0) {
      FUN_0c2b221c(iVar2,0x2cd03408);
      for (puVar5 = (undefined4 *)*piRam20101878; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        FUN_0c2b221c(iVar2,0x2ccf6d78,*puVar5);
      }
    }
    FUN_0c2b221c(iVar2,0x2cd03408);
    if (puRam20101874 != (undefined4 *)0x0) {
      for (puVar5 = (undefined4 *)*puRam20101874; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        while (*(char *)*puVar5 == '\0') {
          FUN_0c2b221c(iVar2,0x2cd03408);
          puVar5 = (undefined4 *)puVar5[1];
          if (puVar5 == (undefined4 *)0x0) goto LAB_0c2cc42a;
        }
        FUN_0c2b221c(iVar2,0x2ccf6d78);
      }
    }
LAB_0c2cc42a:
    if (piRam2010186c != (int *)0x0) {
      for (puVar5 = (undefined4 *)*piRam2010186c; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[1]) {
        FUN_0c2b221c(iVar2,0x2ccf6d78,*puVar5);
      }
    }
    piVar4 = (int *)0x2cd97fe0;
    iVar3 = 0x2ccef414;
    do {
      FUN_0c2b221c(iVar2,0x2cbd9670,iVar3);
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    } while (iVar3 != 0);
    if (iVar1 != 0) {
      FUN_0ca47014(iVar2);
    }
  }
  FUN_0c2ca618(piRam2010187c);
  piRam2010187c = (int *)0x0;
  FUN_0c2ca618(piRam20101878);
  piRam20101878 = (int *)0x0;
  FUN_0c2ca618(puRam20101874);
  puRam20101874 = (undefined4 *)0x0;
  FUN_0c2ca618(uRam20101870);
  uRam20101870 = 0;
  FUN_0c2ca618(piRam2010186c);
  piRam2010186c = (int *)0x0;
  return;
}


