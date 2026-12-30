// FUN_0c1cb0b8 @ 0xc1cb0b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1cb0b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puStack_40;
  uint uStack_38;
  
  piVar6 = *(int **)(param_1 + 0x14);
  while( true ) {
    if (piVar6 == (int *)0x0) {
      FUN_0c1d97ec(3,0x2c67cd4f,0x12a,0x2c6821bd,0x2c67dd5c,_request_phone_mute_status,0x2c6819d3);
      FUN_0c064b8a(0x2c67cd4f,0x12a,0);
    }
    if (*piVar6 == param_2) break;
    piVar6 = *(int **)((int)piVar6 + *(int *)(param_1 + 0x10) + 4);
  }
  iVar7 = piVar6[1];
  piVar6[1] = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    FUN_0c1d7ece(param_1 + 0x10,piVar6);
    iVar7 = *(int *)(param_1 + 4);
    if (iVar7 != 0) {
      FUN_0c0cc854(iVar7 + 0x5c,&UNK_0c147f35,param_2);
      puStack_40 = (undefined4 *)(iVar7 + 0x14);
      for (uStack_38 = 0; uStack_38 < *(uint *)(iVar7 + 0x58); uStack_38 = uStack_38 + 1) {
        puStack_40 = puStack_40 + 1;
        piVar8 = (int *)*puStack_40;
        iVar9 = piVar8[0xc];
        iVar3 = *piVar8;
        iVar2 = piVar8[1];
        for (uVar10 = 0; uVar10 < iVar3 + iVar2 + 1U; uVar10 = uVar10 + 1) {
          piVar4 = (int *)(piVar8[3] + uVar10 * 4);
          while (iVar5 = *piVar4, iVar5 != 0) {
            iVar1 = (*(code *)piVar8[7])(iVar5,param_2,piVar8,0);
            if (iVar1 == 0) {
              piVar4 = (int *)(iVar5 + 8);
            }
            else {
              *piVar4 = *(int *)(iVar5 + 8);
              iVar1 = (*(code *)piVar8[5])(iVar5,piVar8);
              *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) - iVar1;
              FUN_0c0cc2ae(iVar9 + 8,iVar5);
              *(int *)(iVar9 + 0x14) = *(int *)(iVar9 + 0x14) + -1;
              (*(code *)piVar8[8])(iVar5,piVar8);
              piVar8[2] = piVar8[2] + 1;
            }
          }
        }
        FUN_0c0cc1a6(piVar8);
      }
    }
    FUN_0c1d8498(*piVar6);
    FUN_0c1d8498(piVar6);
  }
  return;
}


