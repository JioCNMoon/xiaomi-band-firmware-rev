// FUN_0c2811dc @ 0xc2811dc  (thumb)

int FUN_0c2811dc(int param_1,undefined4 param_2)

{
  int *extraout_r1;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 in_lr;
  bool bVar10;
  
  iVar9 = param_1 + 0x44;
  FUN_0c2799f4(iVar9);
  piVar7 = *(int **)(param_1 + 0x6c);
  while ((int *)(param_1 + 0x6c) != piVar7) {
    iVar2 = *piVar7;
    *(int *)piVar7[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar7[1];
    FUN_0ca4ef40(3,0,0x2cbe5e98,0x86,piVar7[-1]);
    FUN_0ca57f88(piVar7 + -1);
    piVar7 = *(int **)(param_1 + 0x6c);
  }
  FUN_0ca4ef40(7,0,0x2cbe5ec0);
  FUN_0c279a10(iVar9);
  FUN_0c2799d8(iVar9);
  if ((*(uint *)(param_1 + 0x30) & 3) == 0) {
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
    *(undefined4 *)(param_1 + 0xc) = param_2;
    switch(*(undefined1 *)(param_1 + 8)) {
    case 1:
      iVar9 = FUN_0c27eac0();
      break;
    case 2:
      iVar9 = FUN_0c27be68();
      break;
    case 3:
      iVar9 = FUN_0c27ab5c();
      break;
    case 4:
      iVar9 = FUN_0c278a10();
      if (iVar9 == 0) goto LAB_0c280914;
      piVar7 = *(int **)(param_1 + 0x34);
      if (piVar7 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
LAB_0c280956:
        piVar7 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        iVar9 = *extraout_r1;
        iVar2 = extraout_r1[1];
        iVar3 = extraout_r1[2];
        iVar1 = piVar7[1];
        iVar4 = piVar7[2];
        *extraout_r1 = *piVar7;
        extraout_r1[1] = iVar1;
        extraout_r1[2] = iVar4;
        *piVar7 = iVar9;
        piVar7[1] = iVar2;
        piVar7[2] = iVar3;
        extraout_r1[2] = (int)piVar7;
        piVar5 = (int *)*piVar7;
        bVar10 = piVar5 == piVar7;
        if (bVar10) {
          *piVar5 = (int)extraout_r1;
          piVar5 = (int *)piVar5[1];
        }
        if (!bVar10) {
          piVar7[1] = (int)extraout_r1;
        }
        if (piVar5 != (int *)0x0) {
          piVar5[2] = (int)piVar7;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar6 = (undefined4 *)piVar7[2];
        if (puVar6 != (undefined4 *)0x0) {
          piVar5 = (int *)*puVar6;
          if (piVar5 == extraout_r1) {
            *puVar6 = piVar7;
          }
          if (piVar5 != extraout_r1) {
            puVar6[1] = piVar7;
          }
          return iVar9;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar7;
        return iVar9;
      }
      if (param_1 != *piVar7) goto LAB_0c280956;
      iVar9 = FUN_0c278a10(piVar7 + 8);
      if (iVar9 == 0) {
        uVar8 = *(uint *)(param_1 + 0x30);
        iVar9 = 0;
        if (-1 < (int)(uVar8 << 0x1d)) goto LAB_0c280914;
LAB_0c28091a:
        *(uint *)(param_1 + 0x30) = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto LAB_0c280914;
        *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
        iVar2 = *(int *)(param_1 + 0x34);
      }
      else {
        iVar9 = FUN_0c278508(piVar7 + 8,0xc28087d);
        uVar8 = *(uint *)(param_1 + 0x30);
        if ((int)(uVar8 << 0x1d) < 0) goto LAB_0c28091a;
LAB_0c280914:
        iVar2 = *(int *)(param_1 + 0x34);
      }
      if (iVar2 != 0) {
        return iVar9;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      iVar9 = FUN_0c27bfcc();
      break;
    case 7:
      iVar9 = FUN_0c27ed40();
      break;
    case 8:
      iVar9 = FUN_0c2795ac();
      break;
    case 9:
      iVar9 = FUN_0c27bd04();
      break;
    case 10:
      iVar9 = FUN_0c280f10();
      break;
    case 0xc:
      iVar9 = FUN_0c281098();
      break;
    case 0xd:
      iVar9 = FUN_0c280eb0();
      break;
    case 0xe:
      iVar9 = FUN_0c27dcf8();
      break;
    case 0xf:
      iVar9 = FUN_0c27bafc();
      break;
    case 0x10:
      iVar9 = FUN_0c27cd48();
    }
    if ((~*(uint *)(param_1 + 0x30) & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(*(uint *)(param_1 + 0x30) << 0x1e)) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xec);
      *(int *)(*(int *)(param_1 + 4) + 0xec) = param_1;
      return iVar9;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x95,0);
code_r0x0c2785b4:
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
LAB_0c2785ca:
  in_lr = 0xc2785d5;
  param_1 = FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~*(uint *)(param_1 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(param_1 + 0x30) << 0x1e)) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xec);
      *(int *)(*(int *)(param_1 + 4) + 0xec) = param_1;
      return param_1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return 0x7fffffff;
}


