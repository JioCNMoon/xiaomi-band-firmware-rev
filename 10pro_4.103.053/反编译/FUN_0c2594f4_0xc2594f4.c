// FUN_0c2594f4 @ 0xc2594f4  (thumb)

int FUN_0c2594f4(int param_1,uint *param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  int iVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  
  if (param_4 != -1) {
    FUN_0c22687c(param_1,0x2cbe2fc4);
    return 0;
  }
  uVar14 = 0x32;
  uVar12 = FUN_0c223e3c();
  iVar7 = (int)(uVar12 >> 0x20);
  while( true ) {
    if (iVar7 == 6) {
      return 0;
    }
    iVar7 = (int)(uVar12 >> 0x20);
    uVar2 = (uint)uVar12;
    if (0x11 < iVar7 + 0xbU) break;
    if (uVar12 < 0x400000000) goto LAB_0c25956a;
    uVar12 = FUN_0c2217d4(param_1);
    iVar7 = (int)(uVar12 >> 0x20);
  }
  uVar8 = iVar7 + 0x7ff8000c;
  uVar6 = uVar8 * 2 >> 0x15;
  if (uVar6 < 0x41e) {
    uVar2 = FUN_0ca9d96c(uVar2,uVar8,uVar2,uVar6,uVar14);
  }
  else {
    if (0x452 < uVar6) {
      iVar7 = 8;
      uVar2 = 0;
      goto LAB_0c25957c;
    }
    uVar2 = (uVar8 & 0xfffff | 0x100000) << (uVar6 - 0x413 & 0xff) | uVar2 << (uVar6 - 0x433 & 0xff)
            | uVar2 >> (0x20 - (uVar6 - 0x413) & 0xff);
    if ((int)uVar8 < 0) {
      uVar2 = -uVar2;
    }
  }
LAB_0c25956a:
  if (0x10000 < uVar2) {
    FUN_0c22c384(param_1,0x2cbbe088);
    return 0;
  }
  uVar6 = uVar2;
  if (uVar2 == 0) {
    uVar6 = 1;
  }
  iVar7 = uVar6 << 3;
LAB_0c25957c:
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,iVar7);
  if (iVar3 != 0) {
    uVar13 = func_0x0c596e18(iVar3,0,iVar7);
    iVar3 = (int)((ulonglong)uVar13 >> 0x20);
    iVar7 = (int)uVar13;
    if (iVar7 != 0) {
      if ((((*(short *)(param_3 + 6) == 2) || (*(short *)(param_3 + 6) == 8)) &&
          ((int)((uint)*(byte *)(param_3 + 5) << 0x1c) < 0)) && (*(uint *)(param_3 + 0x28) == uVar2)
         ) {
        if (uVar2 != 0) {
          iVar3 = iVar7 + -8;
          do {
            uVar6 = *(uint *)(iVar3 + (8 - iVar7) + *(int *)(param_3 + 0x24) + 4);
            piVar4 = *(int **)(iVar3 + (8 - iVar7) + *(int *)(param_3 + 0x24));
            if (uVar6 < 0xfffffff5) {
              *(int **)(iVar3 + 8) = piVar4;
              *(uint *)(iVar3 + 0xc) = uVar6;
            }
            else {
              *piVar4 = *piVar4 + 1;
              *(int **)(iVar3 + 8) = piVar4;
              *(uint *)(iVar3 + 0xc) = uVar6;
            }
            iVar3 = iVar3 + 8;
          } while (iVar7 + uVar2 * 8 + -8 != iVar3);
        }
      }
      else if (uVar2 != 0) {
        uVar6 = 0;
        puVar5 = (undefined8 *)(iVar7 + -8);
        iVar10 = 0;
        puVar9 = puVar5;
        while( true ) {
          uVar13 = FUN_0c2242c0(param_1,iVar3,param_3,0xffffffff,uVar6,iVar10);
          iVar3 = (int)((ulonglong)uVar13 >> 0x20);
          if (iVar3 == 6) break;
          puVar9 = puVar9 + 1;
          bVar11 = 0xfffffffe < uVar6;
          uVar6 = uVar6 + 1;
          iVar10 = iVar10 + (uint)bVar11;
          *puVar9 = uVar13;
          if ((undefined8 *)(iVar7 + uVar2 * 8 + -8) == puVar9) {
            *param_2 = uVar2;
            return iVar7;
          }
        }
        if (uVar6 != 0) {
          puVar9 = puVar5;
          do {
            while( true ) {
              puVar1 = puVar9 + 1;
              if ((*(uint *)((int)puVar9 + 0xc) < 0xfffffff5) ||
                 (iVar3 = **(int **)puVar1 + -1, **(int **)puVar1 = iVar3, 0 < iVar3)) break;
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
              puVar9 = puVar1;
              if (puVar5 + uVar6 == puVar1) goto LAB_0c259630;
            }
            puVar9 = puVar1;
          } while (puVar5 + uVar6 != puVar1);
        }
LAB_0c259630:
        (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar7);
        return 0;
      }
      *param_2 = uVar2;
      return iVar7;
    }
  }
  FUN_0c22c470(param_1);
  return 0;
}


