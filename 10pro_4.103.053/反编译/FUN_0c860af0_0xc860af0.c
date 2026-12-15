// FUN_0c860af0 @ 0xc860af0  (thumb)

void FUN_0c860af0(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  
  iVar2 = FUN_0c85fd14(0x200eadc0,param_1);
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2ccbf788,0x2cc56d34,0x2cdf8bec,param_1);
  }
  else if (*(byte *)(iVar2 + 0x10b) != param_2) {
    FUN_0ca4ef40(6,0,0x2ccbf7a0,0x2cc56d34,0x2cdf8bec,param_1,param_2);
    *(char *)(iVar2 + 0x10b) = (char)param_2;
    iVar3 = func_0x0c597140(param_1,0x2cc527fc);
    piVar7 = piRam200eada8;
    piVar5 = piRam200ead90;
    iVar4 = iRam200eada0;
    if (iVar3 == 0) {
      for (; piVar7 != (int *)0x200eada8; piVar7 = (int *)*piVar7) {
        if (*(char *)(piVar7 + 0x12) != '\0') {
          FUN_0ca4ecfc(iVar2 + 200,piVar7 + 2,0x40);
          piVar5 = piRam200ead90;
          iVar4 = iRam200eada0;
          break;
        }
      }
    }
    else if (piRam200eada8 != (int *)0x200eada8) {
      piVar8 = piRam200eada8 + 2;
      iVar3 = func_0x0c597140(piVar8,param_1);
      while (piVar5 = piRam200ead90, iVar4 = iRam200eada0, iVar3 != 0) {
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x200eada8) goto joined_r0x0c860b76;
        piVar8 = piVar7 + 2;
        iVar3 = func_0x0c597140(piVar8,param_1);
      }
      if (piVar7 != (int *)0x0) {
        FUN_0ca4ecfc(iVar2 + 200,piVar8,0x40);
        piVar5 = piRam200ead90;
        iVar4 = iRam200eada0;
      }
    }
joined_r0x0c860b76:
    while (piRam200ead90 = piVar5, iVar4 != 0x200eada0) {
      while( true ) {
        puVar6 = (undefined4 *)(iVar4 + -4);
        if ((code *)puVar6[0x13] != (code *)0x0) break;
        iVar4 = puVar6[1];
        if (iVar4 == 0x200eada0) goto LAB_0c860ba0;
      }
      (*(code *)puVar6[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar6);
      piVar5 = piRam200ead90;
      iVar4 = puVar6[1];
    }
LAB_0c860ba0:
    uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
    if (piVar5 != (int *)0x200ead90) {
      do {
        iVar4 = func_0x0c597140(piVar5 + 0x12,iVar2 + 8);
        if ((iVar4 == 0) && ((code *)piVar5[0x22] != (code *)0x0)) {
          (*(code *)piVar5[0x22])(uVar1,iVar2,piVar5[-1]);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x200ead90);
    }
  }
  return;
}


