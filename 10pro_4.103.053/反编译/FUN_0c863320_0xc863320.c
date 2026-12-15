// FUN_0c863320 @ 0xc863320  (thumb)

undefined4 FUN_0c863320(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
LAB_0c8633fa:
      if (param_3[1] != 0) {
        FUN_0ca57f88();
        *param_3 = 0;
        param_3[1] = 0;
      }
    }
  }
  else {
    iVar5 = 0;
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1ff818(param_1,0x2cc3c42c,param_3,param_4,param_4);
    FUN_0c200298();
    iVar1 = FUN_0c1ff818(param_1,0x2cc80fcc);
    uVar2 = FUN_0c1ff7bc();
    *param_3 = uVar2;
    iVar3 = ps_record_2(uVar2,0x10);
    param_3[1] = iVar3;
    if (iVar3 != 0) {
      if ((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 8), piVar4 != (int *)0x0)) {
        if (param_2 - 1U < 3) {
          do {
            iVar1 = FUN_0c1ff818(piVar4,0x2cbcb1c8);
            iVar3 = FUN_0c2002b4();
            if ((iVar3 == 0) || (*(int *)(iVar1 + 0x10) == 0)) goto LAB_0c8633fa;
            iVar1 = FUN_0c1ff818(piVar4,0x2ccc01e0);
            iVar3 = param_3[1];
            uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(iVar3 + iVar5 + 4) = uVar2;
            iVar1 = FUN_0c1ff818(piVar4,0x2ccc01f0);
            iVar3 = FUN_0c200298();
            if (iVar3 == 0) goto LAB_0c8633fa;
            iVar3 = param_3[1];
            uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(iVar3 + iVar5 + 8) = uVar2;
            iVar1 = FUN_0c1ff818(piVar4,0x2cbe39ac);
            iVar3 = FUN_0c200298();
            if (iVar3 == 0) goto LAB_0c8633fa;
            *(undefined4 *)(param_3[1] + iVar5 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
            piVar4 = (int *)*piVar4;
            iVar5 = iVar5 + 0x10;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            iVar1 = FUN_0c1ff818(piVar4,0x2cbcb1c8);
            iVar3 = FUN_0c2002b4();
            if ((iVar3 == 0) || (*(int *)(iVar1 + 0x10) == 0)) goto LAB_0c8633fa;
            iVar1 = FUN_0c1ff818(piVar4,0x2ccc01e0);
            iVar3 = param_3[1];
            uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(iVar3 + iVar5 + 4) = uVar2;
            iVar1 = FUN_0c1ff818(piVar4,0x2ccc01e8);
            iVar3 = FUN_0c200298();
            if (iVar3 == 0) goto LAB_0c8633fa;
            iVar3 = param_3[1];
            uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(iVar3 + iVar5 + 8) = uVar2;
            iVar1 = FUN_0c1ff818(piVar4,0x2cbe39ac);
            iVar3 = FUN_0c200298();
            if (iVar3 == 0) goto LAB_0c8633fa;
            *(undefined4 *)(param_3[1] + iVar5 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
            piVar4 = (int *)*piVar4;
            iVar5 = iVar5 + 0x10;
          } while (piVar4 != (int *)0x0);
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}


