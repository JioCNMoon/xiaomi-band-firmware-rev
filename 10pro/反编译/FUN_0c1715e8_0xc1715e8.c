// FUN_0c1715e8 @ 0xc1715e8  (thumb)

void FUN_0c1715e8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  iVar9 = 0;
  bVar10 = uRam200fea72 != param_3;
  if (bVar10) {
    param_3 = (uint)uRam200fea70;
  }
  piVar8 = (int *)0x200fea9c;
  if (bVar10) {
    uRam200fea70 = (short)param_3 + 1;
  }
  uVar3 = 0x200000;
  do {
    if ((uRam400000a0 & uVar3) != 0) {
      if (iVar9 == 0) {
        uRam400000a4 = 0x2000;
      }
      else {
        uRam400000a4 = 0x4000;
      }
      piVar4 = (int *)piVar8[3];
      piVar6 = piVar8;
      if (piVar4 == (int *)0x0) {
        piVar4 = *(int **)(iVar9 * 4 + 0x2ccdacc0);
        piVar6 = (int *)*piVar4;
      }
      do {
        piVar7 = piVar6;
        if (piVar7 == (int *)0x0) {
          FUN_0c1715bc(iVar9);
          piVar8[3] = 0;
          goto LAB_0c17168a;
        }
        uVar3 = (uint)*(byte *)(piVar7 + 1);
        if (uVar3 < 2) goto LAB_0c171662;
        func_0x0c4c83c0(0x11,0x2cccfb5e,uVar3,piVar4,param_4);
        uVar1 = 0x1fc;
        while( true ) {
          uVar3 = 0x2cccbfbc;
          FUN_0c124180(0x2ccdac88,uVar1);
LAB_0c171662:
          iVar2 = uVar3 + iVar9 * 2;
          pcVar5 = *(code **)(iVar2 * 4 + 0x200fea8c);
          if (pcVar5 != (code *)0x0) break;
          func_0x0c4c83c0(0x10,0x2cccfb80,iVar2,0,param_4);
          uVar1 = 0x20b;
        }
        uVar3 = (*pcVar5)(piVar7[3],piVar7[2]);
        piVar4 = (int *)*piVar7;
        piVar6 = piVar4;
      } while ((uint)piVar7[2] <= uVar3);
      *piVar8 = (int)piVar4;
      *(char *)(piVar8 + 1) = (char)piVar7[1];
      piVar8[2] = piVar7[2] - uVar3;
      piVar8[3] = piVar7[3] + uVar3;
    }
LAB_0c17168a:
    uVar3 = 0x400000;
    piVar8 = piVar8 + 4;
    if (iVar9 != 0) {
      return;
    }
    iVar9 = 1;
  } while( true );
}


