// FUN_0c04a87c @ 0xc04a87c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c04a87c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  code *pcVar9;
  undefined4 *puVar10;
  
  piVar8 = (int *)0x200afb14;
  if ((iRam200afb14 != 0) ||
     (((iVar1 = FUN_0c03bd08(), iVar1 == 0 && (FUN_0c479154(), iRam200afb14 != 0)) ||
      (iVar1 = FUN_0c03bd08(), iVar1 != 0)))) {
    piVar5 = (int *)0x20097878;
    puVar7 = param_1;
    goto LAB_0c04a898;
  }
  piVar8 = (int *)0x20097880;
  piVar5 = (int *)0x0;
  puVar6 = (undefined4 *)0x20097878;
  do {
    puVar7 = puVar6 + 1;
    pcVar4 = (code *)*puVar6;
    if (pcVar4 == (code *)0x0) {
      return piVar5;
    }
    pcVar9 = (code *)(*(int **)pcVar4)[3];
    if (pcVar9 == (code *)0x0) {
      puVar10 = param_1;
      if (**(int **)pcVar4 == 0) {
        uVar3 = 0x6a;
        piVar5 = param_2;
        do {
          piVar2 = (int *)FUN_0c064b8a(_FUN_0c04a94c,uVar3,0);
          do {
            (*pcVar4)(piVar2,*(undefined1 *)puVar7);
            do {
              do {
                while( true ) {
                  puVar7 = (undefined4 *)((int)puVar7 + 1);
LAB_0c04a898:
                  if ((undefined4 *)((int)param_2 + (int)param_1) == puVar7) {
                    return (int *)((int)puVar7 - (int)param_1);
                  }
                  if (*piVar8 == 0) break;
                  FUN_0c043ccc(*(undefined1 *)puVar7);
                }
                piVar2 = (int *)*piVar5;
              } while (piVar2 == (int *)0x0);
              pcVar4 = *(code **)(*piVar2 + 4);
              if (pcVar4 == (code *)0x0) goto LAB_0c04a916;
              (*pcVar4)(piVar2,*(undefined1 *)puVar7);
              piVar2 = (int *)piVar5[1];
            } while (piVar2 == (int *)0x0);
            pcVar4 = *(code **)(*piVar2 + 4);
          } while (pcVar4 != (code *)0x0);
LAB_0c04a916:
          uVar3 = 0x52;
        } while( true );
      }
      for (; piVar5 = param_2, (undefined4 *)((int)param_2 + (int)param_1) != puVar10;
          puVar10 = (undefined4 *)((int)puVar10 + 1)) {
        (*(code *)**(undefined4 **)*puVar6)((undefined4 *)*puVar6,*(undefined1 *)puVar10);
      }
    }
    else {
      piVar5 = (int *)(*pcVar9)(pcVar4,param_1,param_2);
    }
    puVar6 = puVar7;
    if (puVar7 == (undefined4 *)0x20097880) {
      return piVar5;
    }
  } while( true );
}


