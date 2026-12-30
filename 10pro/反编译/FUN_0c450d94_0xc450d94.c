// FUN_0c450d94 @ 0xc450d94  (thumb)

void FUN_0c450d94(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8ce8(param_1);
  if ((((iVar1 == 4) && (piVar4 = *(int **)(iVar2 + 0x18), piVar4 != (int *)0x0)) && (*piVar4 != 0))
     && (iRam200d0a40 != 0)) {
    piRam200d0a50 = piVar4;
    if (*(short *)(*piVar4 + 2) == 0xf) {
      func_0x0c4c8980(&iStack_54,0);
      if (*(short *)(iRam200d0a44 + 0x16) == 2) {
        iStack_50 = 0x20006;
        uStack_4c = CONCAT31(uStack_4c._1_3_,9);
      }
      else {
        iStack_50 = 0x100005;
      }
      (*pcRam200eb6e4)(&iStack_54);
    }
    else {
      iVar1 = FUN_0c4502c4(iRam200d0a40,piVar4);
      if (iVar1 != 0) {
        uVar6 = 0;
        if (*(short *)(iRam200d0a44 + 0x16) == 2) {
          iStack_54 = 1;
          uStack_4c = 0;
          uStack_48 = *(undefined4 *)(*piVar4 + 4);
          iStack_50 = piVar4[1];
          func_0x0c4c8870(iRam200d0a40,0x47,&iStack_54);
          uVar7 = *(undefined4 *)(*piVar4 + 4);
          iVar1 = FUN_0c9d5b40();
          iVar2 = FUN_0c9d5c0c(iVar1 + 8);
          uVar3 = *(uint *)(iVar2 + 100);
          pcVar5 = *(char **)(iVar2 + 0x68);
          if (uVar3 != 0) {
            do {
              while (*pcVar5 == '\0') {
                uVar6 = uVar6 + 1;
                pcVar5 = pcVar5 + 0x10;
                if (uVar3 <= uVar6) goto LAB_0c450e28;
              }
              *(undefined4 *)(pcVar5 + 0xc) = uVar7;
              FUN_0c9d5c24(iVar1 + 8,iVar2);
              uVar3 = *(uint *)(iVar2 + 100);
              uVar6 = uVar6 + 1;
              pcVar5 = pcVar5 + 0x10;
            } while (uVar6 < uVar3);
          }
        }
        else {
          iStack_54 = *piVar4;
          iStack_50 = piVar4[1];
          func_0x0c4c8870(iRam200d0a40,0x47,&iStack_54);
          uVar7 = *(undefined4 *)(*piVar4 + 4);
          iVar1 = FUN_0c9d5b40();
          iVar2 = FUN_0c9d5c0c(iVar1 + 8);
          uVar3 = *(uint *)(iVar2 + 100);
          pcVar5 = *(char **)(iVar2 + 0x68);
          if (uVar3 != 0) {
            do {
              while (*pcVar5 == '\0') {
                uVar6 = uVar6 + 1;
                pcVar5 = pcVar5 + 0x10;
                if (uVar3 <= uVar6) goto LAB_0c450e28;
              }
              *(undefined4 *)(pcVar5 + 0xc) = uVar7;
              FUN_0c9d5c24(iVar1 + 8,iVar2);
              uVar3 = *(uint *)(iVar2 + 100);
              uVar6 = uVar6 + 1;
              pcVar5 = pcVar5 + 0x10;
            } while (uVar6 < uVar3);
          }
        }
LAB_0c450e28:
        (*pcRam200eb69c)(*(undefined4 *)(iRam200d0a44 + 0x14));
      }
    }
  }
  return;
}


