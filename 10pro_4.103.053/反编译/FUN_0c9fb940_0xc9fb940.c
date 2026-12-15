// FUN_0c9fb940 @ 0xc9fb940  (thumb)

uint FUN_0c9fb940(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  code *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uStack_2c;
  
  uStack_2c = 0xfffffffb;
  puVar2 = (undefined4 *)0x200ee520;
  do {
    puVar11 = puVar2 + 1;
    piVar10 = (int *)*puVar2;
    if (piVar10 == (int *)0x0) {
      return uStack_2c;
    }
    puVar2 = (undefined4 *)*piVar10;
    if (param_3 == 0) {
      pcVar7 = (code *)puVar2[3];
      if (pcVar7 != (code *)0x0) goto LAB_0c9fb976;
      pcVar7 = (code *)*puVar2;
LAB_0c9fb9be:
      if (pcVar7 != (code *)0x0) {
        if ((int)((uint)*(byte *)(piVar10 + 1) << 0x1e) < 0) {
          if (param_2 != 0) {
            puVar9 = (undefined1 *)(param_1 + -1);
            do {
              puVar9 = puVar9 + 1;
              (*pcVar7)(piVar10,*puVar9);
            } while (puVar9 != (undefined1 *)(param_1 + param_2 + -1));
          }
        }
        else if (param_2 != 0) {
          pcVar6 = (char *)(param_1 + param_2 + -1);
          pcVar8 = (char *)(param_1 + -1);
          do {
            while (pcVar8 = pcVar8 + 1, *pcVar8 == '\n') {
              (*pcVar7)(piVar10,0xd);
              (*pcVar7)(piVar10,*pcVar8);
              if (pcVar8 == pcVar6) goto LAB_0c9fb9e8;
            }
            (*pcVar7)(piVar10);
          } while (pcVar8 != pcVar6);
        }
        goto LAB_0c9fb9e8;
      }
    }
    else {
      pcVar7 = (code *)puVar2[4];
      if (pcVar7 == (code *)0x0) {
        pcVar7 = (code *)puVar2[1];
        goto LAB_0c9fb9be;
      }
LAB_0c9fb976:
      uVar3 = *(byte *)(piVar10 + 1) & 2;
      if ((*(byte *)(piVar10 + 1) & 2) == 0) {
        uVar5 = uVar3;
        if (param_2 == 0) {
LAB_0c9fb9e8:
          if ((int)uStack_2c < (int)param_2) {
            uStack_2c = param_2;
          }
          goto LAB_0c9fb9a2;
        }
        do {
          uVar4 = uVar3 + 1;
          if (*(char *)(param_1 + uVar3) == '\n') {
            if ((uVar3 <= uVar5) ||
               (iVar1 = (*pcVar7)(piVar10,param_1 + uVar5,uVar3 - uVar5), 0 < iVar1)) {
              (*pcVar7)(piVar10,0x2ccf4404,2);
              uVar5 = uVar4;
            }
          }
          uVar3 = uVar4;
        } while (param_2 != uVar4);
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 < param_2) {
        iVar1 = (*pcVar7)(piVar10,param_1 + uVar5,param_2 - uVar5);
        if (iVar1 < 1) goto LAB_0c9fb9a2;
        uVar5 = uVar5 + iVar1;
      }
      if ((int)uStack_2c < (int)uVar5) {
        uStack_2c = uVar5;
      }
    }
LAB_0c9fb9a2:
    puVar2 = puVar11;
    if (puVar11 == (undefined4 *)0x200ee528) {
      return uStack_2c;
    }
  } while( true );
}


