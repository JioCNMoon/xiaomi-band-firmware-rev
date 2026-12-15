// FUN_0c2234f0 @ 0xc2234f0  (thumb)

undefined4 FUN_0c2234f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar8 = *(ulonglong *)(param_2 + -0x10);
  piVar6 = *(int **)(param_2 + -8);
  uVar4 = *(uint *)(param_2 + -4);
  uVar11 = *(undefined8 *)(param_2 + -8);
  do {
    iVar3 = (int)(uVar8 >> 0x20);
    uVar5 = (uint)uVar8;
    uVar1 = iVar3 + 0xb;
    uVar9 = CONCAT44(uVar1,uVar5);
    if (0x11 < uVar1) {
      uVar1 = iVar3 + 0x7ff8000c;
      uVar7 = uVar1 * 2 >> 0x15;
      if (uVar7 < 0x41e) {
        uVar9 = FUN_0ca9d96c(uVar5,uVar1,uVar5,uVar7,param_4);
      }
      else if (uVar7 < 0x453) {
        uVar2 = (uVar1 & 0xfffff | 0x100000) << (uVar7 - 0x413 & 0xff) |
                uVar5 << (uVar7 - 0x433 & 0xff);
        uVar5 = uVar2 | uVar5 >> (0x20 - (uVar7 - 0x413) & 0xff);
        uVar9 = CONCAT44(uVar2,uVar5);
        if ((int)uVar1 < 0) {
          uVar9 = CONCAT44(uVar2,-uVar5);
        }
      }
      else {
        uVar9 = 0x45200000000;
      }
LAB_0c223568:
      uVar10 = CONCAT44((int)((ulonglong)uVar9 >> 0x20),piVar6);
      uVar1 = (uint)uVar9;
      goto joined_r0x0c22356e;
    }
    if (uVar8 < 0x400000000) goto LAB_0c223568;
    uVar8 = FUN_0c2217d4(param_1);
  } while ((int)(uVar8 >> 0x20) != 6);
  if ((0xfffffff4 < uVar4) && (iVar3 = *piVar6, *piVar6 = iVar3 + -1, iVar3 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piVar6,uVar4);
  }
  goto LAB_0c223530;
  while( true ) {
    uVar10 = FUN_0c2217d4(param_1,(int)((ulonglong)uVar10 >> 0x20),(uint)uVar10,uVar4);
    uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar11 = uVar10;
    if (uVar4 == 6) break;
joined_r0x0c22356e:
    if (0x11 < uVar4 + 0xb) {
      uVar5 = (uint)uVar11;
      uVar7 = (int)((ulonglong)uVar11 >> 0x20) + 0x7ff8000c;
      uVar4 = uVar7 * 2 >> 0x15;
      if (uVar4 < 0x41e) {
        uVar4 = FUN_0ca9d96c(uVar5,uVar7);
        uVar1 = uVar1 >> (uVar4 & 0x1f);
      }
      else if (uVar4 < 0x453) {
        uVar4 = (uVar7 & 0xfffff | 0x100000) << (uVar4 - 0x413 & 0xff) |
                uVar5 << (uVar4 - 0x433 & 0xff) | uVar5 >> (0x20 - (uVar4 - 0x413) & 0xff);
        if ((int)uVar7 < 0) {
          uVar1 = uVar1 >> (-uVar4 & 0x1f);
        }
        else {
          uVar1 = uVar1 >> (uVar4 & 0x1f);
        }
      }
LAB_0c2235ba:
      if ((int)uVar1 < 0) {
        uVar11 = FUN_0ca9d318(uVar1);
        uVar4 = (uint)((ulonglong)uVar11 >> 0x20);
        uVar1 = (uint)uVar11;
        uVar5 = uVar4 & 0x7fffffff;
        if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)(uVar1 == 0)) {
          iVar3 = uVar4 + 0x8007fff4;
        }
        else {
          uVar1 = 0;
          iVar3 = -0xc;
        }
      }
      else {
        iVar3 = 0;
      }
      *(uint *)(param_2 + -0x10) = uVar1;
      *(int *)(param_2 + -0xc) = iVar3;
      return 0;
    }
    if (uVar4 < 4) {
      uVar1 = uVar1 >> ((uint)uVar10 & 0x1f);
      goto LAB_0c2235ba;
    }
  }
LAB_0c223530:
  *(undefined4 *)(param_2 + -0x10) = 0;
  *(undefined4 *)(param_2 + -0xc) = 3;
  *(undefined4 *)(param_2 + -8) = 0;
  *(undefined4 *)(param_2 + -4) = 3;
  return 0xffffffff;
}


