// FUN_0c62d22c @ 0xc62d22c  (thumb)

void FUN_0c62d22c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iStack_b4;
  undefined1 auStack_ac [136];
  
  iVar1 = func_0x0c5975d8(0x2cc4e90c);
  iVar1 = FUN_0ca57fd4(iVar1 + 0x10);
  if (iVar1 != 0) {
    FUN_0ca468b8(iVar1,0x2cbf3b7c,0x2cc4e920,0x2cc4e90c);
    piVar2 = (int *)FUN_0ca57fd4(0x10);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)piVar2;
      piVar2[1] = (int)piVar2;
      piVar2[2] = 0x14;
      iVar3 = func_0x0c5975d8(0x2cc4e90c);
      iVar3 = FUN_0ca57fd4(iVar3 + 0x10);
      if (iVar3 != 0) {
        FUN_0ca468b8(iVar3,0x2cbf3b7c,0x2cc4e920,0x2cc4e90c);
        piVar2[3] = iVar3;
        iVar3 = FUN_0ca46f2c(iVar1,0x2cc4e930);
        if (iVar3 == 0) {
          FUN_0ca57f88(iVar1);
        }
        else {
          while ((iVar9 = FUN_0ca47178(auStack_ac,0x84,1,iVar3), iVar9 == 1 &&
                 (puVar4 = (undefined4 *)ps_record_2(1,0x8c), puVar4 != (undefined4 *)0x0))) {
            func_0x0c595e30(puVar4 + 2,auStack_ac,0x84);
            puVar5 = (undefined4 *)piVar2[1];
            *puVar4 = piVar2;
            puVar4[1] = puVar5;
            *puVar5 = puVar4;
            piVar2[1] = (int)puVar4;
          }
          FUN_0ca57f88(iVar1);
          FUN_0ca47014(iVar3);
        }
        piRam201065c8 = piVar2;
        FUN_0ca4ef40(6,0,0x2cc4e954,0x2cc4e0d8,0x2cdc7848);
        piVar2 = piRam201065c8;
        if ((piRam201065c8 != (int *)0x0) &&
           (piVar8 = (int *)*piRam201065c8, piRam201065c8 != piVar8)) {
          iVar1 = 0;
          piVar7 = piVar8;
          do {
            piVar7 = (int *)*piVar7;
            iVar1 = iVar1 + 1;
          } while (piRam201065c8 != piVar7);
          if (iVar1 != 0) {
            iStack_b4 = 0;
            piVar6 = piVar8;
            do {
              piVar6 = (int *)*piVar6;
              iStack_b4 = iStack_b4 + 1;
            } while (piVar7 != piVar6);
            iVar3 = FUN_0ca57fd4(iStack_b4 * 0x84);
            iVar1 = iVar3;
            if (iVar3 != 0) {
              for (; piVar2 != piVar8; piVar8 = (int *)*piVar8) {
                iVar1 = func_0x0c595e30(iVar1,piVar8 + 2,0x84);
                iVar1 = iVar1 + 0x84;
              }
              if (0 < iStack_b4) {
                iVar9 = 0;
                iVar1 = iVar3;
                do {
                  iVar9 = iVar9 + 1;
                  FUN_0ca4ef40(6,0,0x2cc4e96c,0x2cc4e0d8,0x2cdc7848,iVar9,iVar1,
                               *(undefined4 *)(iVar1 + 0x80));
                  iVar1 = iVar1 + 0x84;
                } while (iVar9 < iStack_b4);
              }
              FUN_0ca57f88(iVar3);
            }
          }
        }
        FUN_0ca4ef40(6,0,0x2cc4e984,0x2cc4e0d8,0x2cdc7848);
        return;
      }
      FUN_0ca57f88(piVar2);
    }
    FUN_0ca57f88(iVar1);
  }
  piRam201065c8 = (int *)0x0;
  FUN_0ca4ef40(3,0,0x2cc4e934,0x2cc4e0d8,0x2cdc7848);
  return;
}


