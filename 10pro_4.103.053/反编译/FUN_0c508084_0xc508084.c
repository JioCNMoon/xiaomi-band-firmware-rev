// FUN_0c508084 @ 0xc508084  (thumb)

undefined8 FUN_0c508084(int param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  
  piVar1 = (int *)(param_1 + 4);
  if ((int *)*piVar1 != (int *)0x0) {
    bVar2 = *param_2;
    piVar3 = (int *)*piVar1;
    piVar8 = piVar1;
    do {
      while( true ) {
        piVar7 = piVar3;
        pbVar9 = param_2 + 1;
        uVar10 = ((uint)bVar2 << 0x18) >> 0x19;
        if ((bVar2 & 1) != 0) {
          pbVar9 = *(byte **)(param_2 + 8);
          uVar10 = *(uint *)(param_2 + 4);
        }
        if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
          uVar6 = piVar7[5];
          iVar4 = piVar7[6];
        }
        else {
          uVar6 = (uint)(*(byte *)(piVar7 + 4) >> 1);
          iVar4 = (int)piVar7 + 0x11;
        }
        uVar5 = uVar10;
        if (uVar6 <= uVar10) {
          uVar5 = uVar6;
        }
        iVar4 = FUN_0ca4ed90(iVar4,pbVar9,uVar5);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c50812e;
LAB_0c5080e0:
        piVar3 = (int *)*piVar7;
        piVar8 = piVar7;
        if ((int *)*piVar7 == (int *)0x0) goto LAB_0c5080e8;
      }
      if (uVar10 <= uVar6) goto LAB_0c5080e0;
LAB_0c50812e:
      piVar3 = (int *)piVar7[1];
    } while ((int *)piVar7[1] != (int *)0x0);
LAB_0c5080e8:
    if (piVar1 != piVar8) {
      if ((int)((uint)*(byte *)(piVar8 + 4) << 0x1f) < 0) {
        uVar6 = piVar8[5];
        iVar4 = piVar8[6];
      }
      else {
        uVar6 = (uint)(*(byte *)(piVar8 + 4) >> 1);
        iVar4 = (int)piVar8 + 0x11;
      }
      uVar5 = uVar10;
      if (uVar6 <= uVar10) {
        uVar5 = uVar6;
      }
      iVar4 = FUN_0ca4ed90(pbVar9,iVar4,uVar5);
      if (iVar4 == 0) {
        if (uVar6 <= uVar10) {
LAB_0c50811a:
          return *(undefined8 *)(piVar8 + 8);
        }
      }
      else if (-1 < iVar4) goto LAB_0c50811a;
    }
  }
  return 0x300000000;
}


