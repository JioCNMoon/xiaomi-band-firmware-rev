// FUN_0c863880 @ 0xc863880  (thumb)

undefined4 FUN_0c863880(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  if (param_2 != 0) {
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1ff818(param_2,0x2cc3c42c,param_3,param_4,param_4);
    FUN_0c200298();
    iVar1 = FUN_0c1ff818(param_2,0x2cbc43dc);
    if (iVar1 != 0) {
      uVar2 = FUN_0c1ff7bc();
      *param_3 = uVar2;
      iVar3 = ps_record_2(uVar2,0xc);
      param_3[1] = iVar3;
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      piVar7 = *(int **)(iVar1 + 8);
      if (piVar7 != (int *)0x0) {
        iVar1 = 0;
        do {
          while( true ) {
            iVar3 = FUN_0c1ff818(piVar7,0x2cbcb1c8);
            iVar4 = FUN_0c2002b4();
            if ((iVar4 == 0) || (*(int *)(iVar3 + 0x10) == 0)) goto LAB_0c8635c4;
            iVar3 = FUN_0c1ff818(piVar7,0x2ccc01e0);
            iVar4 = FUN_0c1ff818(piVar7,0x2ccc01f0);
            iVar5 = FUN_0c1ff818(piVar7,0x2ccc01e8);
            iVar6 = FUN_0c200298(iVar3);
            if ((iVar6 == 0) ||
               ((iVar6 = FUN_0c200298(iVar4), iVar6 == 0 &&
                (iVar6 = FUN_0c200298(iVar5), iVar6 == 0)))) goto LAB_0c8635c4;
            iVar6 = param_3[1];
            uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
            *(undefined4 *)(iVar6 + iVar1 + 4) = uVar2;
            iVar3 = FUN_0c200298(iVar4);
            if (iVar3 != 0) break;
            iVar3 = FUN_0c200298(iVar5);
            if (iVar3 == 0) goto LAB_0c863522;
            iVar3 = param_3[1];
            uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24));
            *(undefined4 *)(iVar3 + iVar1 + 8) = uVar2;
            piVar7 = (int *)*piVar7;
            iVar1 = iVar1 + 0xc;
            if (piVar7 == (int *)0x0) {
              return 0;
            }
          }
          iVar3 = param_3[1];
          uVar2 = FUN_0ca9d9bc(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
          *(undefined4 *)(iVar3 + iVar1 + 8) = uVar2;
LAB_0c863522:
          piVar7 = (int *)*piVar7;
          iVar1 = iVar1 + 0xc;
        } while (piVar7 != (int *)0x0);
      }
      return 0;
    }
  }
LAB_0c8635c4:
  if (param_3[1] != 0) {
    FUN_0ca57f88();
    *param_3 = 0;
    param_3[1] = 0;
  }
  return 0xffffffff;
}


