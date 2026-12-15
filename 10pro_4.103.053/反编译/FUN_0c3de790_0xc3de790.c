// FUN_0c3de790 @ 0xc3de790  (thumb)

int FUN_0c3de790(int param_1)

{
  int iVar1;
  int *extraout_r1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 unaff_r7;
  int iVar8;
  int *piVar9;
  undefined4 in_lr;
  bool bVar10;
  
  iVar8 = param_1 + 0xc;
  iVar1 = FUN_0c283d44(iVar8);
  if (iVar1 != 0) {
    FUN_0c3db6bc(3,0x2cc1a754,0x2cc1a744,0x171);
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0ca57f88();
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    piVar9 = *(int **)(param_1 + 0x88);
joined_r0x0c3de7c0:
    if (piVar9 != (int *)(param_1 + 0x8c)) {
      iVar1 = piVar9[5];
      if (iVar1 != 0) {
        FUN_0c3dd6c0(iVar1);
        FUN_0c9c1eac(iVar1,0x10);
      }
      piVar6 = (int *)piVar9[1];
      if ((int *)piVar9[1] == (int *)0x0) {
        do {
          piVar6 = (int *)piVar9[2];
          bVar10 = piVar9 == (int *)*piVar6;
          piVar9 = piVar6;
          if (bVar10) break;
          piVar9 = (int *)piVar6[2];
        } while (piVar6 != (int *)*piVar9);
      }
      else {
        do {
          piVar9 = piVar6;
          piVar6 = (int *)*piVar9;
        } while (piVar6 != (int *)0x0);
      }
      goto joined_r0x0c3de7c0;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x8c);
    if (puVar7 != (undefined4 *)0x0) {
      piVar9 = (int *)*puVar7;
      if (piVar9 != (int *)0x0) {
        if (*piVar9 != 0) {
          FUN_0c3dba08();
        }
        if (piVar9[1] != 0) {
          FUN_0c3dba08();
        }
        FUN_0c9c1eac(piVar9,0x18);
      }
      piVar9 = (int *)puVar7[1];
      if (piVar9 != (int *)0x0) {
        if (*piVar9 != 0) {
          FUN_0c3dba08();
        }
        if (piVar9[1] != 0) {
          FUN_0c3dba08();
        }
        FUN_0c9c1eac(piVar9,0x18);
      }
      FUN_0c9c1eac(puVar7,0x18);
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(int **)(param_1 + 0x88) = (int *)(param_1 + 0x8c);
  }
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x10;
  if ((*(uint *)(param_1 + 0x3c) & 3) == 0) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 1;
    *(undefined4 *)(param_1 + 0x18) = 0xc3dbb9d;
    switch(*(undefined1 *)(param_1 + 0x14)) {
    case 1:
      iVar1 = FUN_0c27eac0();
      break;
    case 2:
      iVar1 = FUN_0c27be68();
      break;
    case 3:
      iVar1 = FUN_0c27ab5c();
      break;
    case 4:
      iVar1 = FUN_0c278a10();
      if (iVar1 == 0) goto code_r0x0c280914;
      piVar9 = *(int **)(param_1 + 0x40);
      if (piVar9 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar9 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        iVar8 = *extraout_r1;
        iVar1 = extraout_r1[1];
        iVar2 = extraout_r1[2];
        iVar5 = piVar9[1];
        iVar3 = piVar9[2];
        *extraout_r1 = *piVar9;
        extraout_r1[1] = iVar5;
        extraout_r1[2] = iVar3;
        *piVar9 = iVar8;
        piVar9[1] = iVar1;
        piVar9[2] = iVar2;
        extraout_r1[2] = (int)piVar9;
        piVar6 = (int *)*piVar9;
        bVar10 = piVar6 == piVar9;
        if (bVar10) {
          *piVar6 = (int)extraout_r1;
          piVar6 = (int *)piVar6[1];
        }
        if (!bVar10) {
          piVar9[1] = (int)extraout_r1;
        }
        if (piVar6 != (int *)0x0) {
          piVar6[2] = (int)piVar9;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar7 = (undefined4 *)piVar9[2];
        if (puVar7 != (undefined4 *)0x0) {
          piVar6 = (int *)*puVar7;
          if (piVar6 == extraout_r1) {
            *puVar7 = piVar9;
          }
          if (piVar6 != extraout_r1) {
            puVar7[1] = piVar9;
          }
          return iVar8;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar9;
        return iVar8;
      }
      if (iVar8 != *piVar9) goto code_r0x0c280956;
      iVar1 = FUN_0c278a10(piVar9 + 8);
      if (iVar1 == 0) {
        uVar4 = *(uint *)(param_1 + 0x3c);
        iVar1 = 0;
        if (-1 < (int)(uVar4 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        *(uint *)(param_1 + 0x3c) = uVar4 & 0xfffffffb;
        if (-1 < (int)(uVar4 << 0x1c)) goto code_r0x0c280914;
        *(int *)(*(int *)(param_1 + 0x10) + 4) = *(int *)(*(int *)(param_1 + 0x10) + 4) + -1;
        iVar5 = *(int *)(param_1 + 0x40);
      }
      else {
        iVar1 = FUN_0c278508(piVar9 + 8,&UNK_0c28087d);
        uVar4 = *(uint *)(param_1 + 0x3c);
        if ((int)(uVar4 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar5 = *(int *)(param_1 + 0x40);
      }
      if (iVar5 != 0) {
        return iVar1;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      iVar1 = FUN_0c27bfcc();
      break;
    case 7:
      iVar1 = FUN_0c27ed40();
      break;
    case 8:
      iVar1 = FUN_0c2795ac();
      break;
    case 9:
      iVar1 = FUN_0c27bd04();
      break;
    case 10:
      iVar1 = FUN_0c280f10();
      break;
    case 0xc:
      iVar1 = FUN_0c281098();
      break;
    case 0xd:
      iVar1 = FUN_0c280eb0();
      break;
    case 0xe:
      iVar1 = FUN_0c27dcf8();
      break;
    case 0xf:
      iVar1 = FUN_0c27bafc();
      break;
    case 0x10:
      iVar1 = FUN_0c27cd48();
    }
    if ((~*(uint *)(param_1 + 0x3c) & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(*(uint *)(param_1 + 0x3c) << 0x1e)) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xec);
      *(int *)(*(int *)(param_1 + 0x10) + 0xec) = iVar8;
      return iVar1;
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
  iVar8 = FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~*(uint *)(iVar8 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(iVar8 + 0x30) << 0x1e)) {
      *(undefined4 *)(iVar8 + 0x2c) = *(undefined4 *)(*(int *)(iVar8 + 4) + 0xec);
      *(int *)(*(int *)(iVar8 + 4) + 0xec) = iVar8;
      return iVar8;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return 0x7fffffff;
}


