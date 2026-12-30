// FUN_0c7e3b0c @ 0xc7e3b0c  (thumb)

int * FUN_0c7e3b0c(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  uint uVar9;
  
  piVar5 = *(int **)(param_1 + 0x150);
  if (piVar5 != (int *)0x0) {
    bVar1 = *param_2;
    piVar7 = (int *)(param_1 + 0x150);
    do {
      while( true ) {
        piVar6 = piVar5;
        pbVar8 = param_2 + 1;
        uVar9 = ((uint)bVar1 << 0x18) >> 0x19;
        if ((bVar1 & 1) != 0) {
          pbVar8 = *(byte **)(param_2 + 8);
          uVar9 = *(uint *)(param_2 + 4);
        }
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          uVar4 = piVar6[5];
          iVar2 = piVar6[6];
        }
        else {
          uVar4 = (uint)(*(byte *)(piVar6 + 4) >> 1);
          iVar2 = (int)piVar6 + 0x11;
        }
        uVar3 = uVar9;
        if (uVar4 <= uVar9) {
          uVar3 = uVar4;
        }
        iVar2 = FUN_0c130b48(iVar2,pbVar8,uVar3);
        if (iVar2 != 0) break;
        if (uVar4 < uVar9) goto LAB_0c7e3bba;
LAB_0c7e3b6a:
        piVar5 = (int *)*piVar6;
        piVar7 = piVar6;
        if (piVar5 == (int *)0x0) goto LAB_0c7e3b72;
      }
      if (-1 < iVar2) goto LAB_0c7e3b6a;
LAB_0c7e3bba:
      piVar5 = (int *)piVar6[1];
    } while ((int *)piVar6[1] != (int *)0x0);
    piVar5 = (int *)0x0;
LAB_0c7e3b72:
    if ((int *)(param_1 + 0x150) != piVar7) {
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        uVar4 = piVar7[5];
        iVar2 = piVar7[6];
      }
      else {
        uVar4 = (uint)(*(byte *)(piVar7 + 4) >> 1);
        iVar2 = (int)piVar7 + 0x11;
      }
      uVar3 = uVar9;
      if (uVar4 <= uVar9) {
        uVar3 = uVar4;
      }
      iVar2 = FUN_0c130b48(pbVar8,iVar2,uVar3);
      if (iVar2 == 0) {
        if (uVar9 < uVar4) {
          return piVar5;
        }
      }
      else if (iVar2 < 0) {
        return piVar5;
      }
      piVar5 = (int *)piVar7[7];
    }
  }
  return piVar5;
}


