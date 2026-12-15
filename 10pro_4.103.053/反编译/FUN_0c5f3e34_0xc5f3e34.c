// FUN_0c5f3e34 @ 0xc5f3e34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27bf22) */

int FUN_0c5f3e34(undefined4 param_1)

{
  int iVar1;
  int *extraout_r1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar11;
  
  FUN_0ca4ef40(6,0,0x2cc441d8,0x2cc441cc,0x2cdc41c0);
  uVar10 = 0x2cc30c20;
  uRam20104f08 = 0;
  uRam20104f0c = param_1;
  FUN_0c27bea4(param_1,0x20104f18);
  uRam20104fb8 = 0;
  iRam20104f10 = FUN_0c8ee9e8(0x2cc30c20,&UNK_0c5f5409,0x20104f08);
  if (iRam20104f10 != 0) {
    uVar10 = 0x2cc30c6c;
    iRam20104f14 = FUN_0c8ee9e8(0x2cc30c6c,&UNK_0c5f4399,0x20104f08);
    iVar9 = iRam20104f1c;
    if (iRam20104f14 != 0) {
      uRam20104f18 = 0x20104f08;
      if ((int)(uRam20104f48 << 0x1d) < 0) {
        return 0;
      }
      iRam20104f50 = *(int *)(iRam20104f1c + 0x108);
      iRam20104f54 = iRam20104f1c + 0x108;
      *(undefined4 *)(iRam20104f50 + 4) = 0x20104f50;
      *(undefined4 *)(iVar9 + 0x108) = 0x20104f50;
      piRam20104f4c = (int *)&UNK_0c5f5399;
      if ((-1 < (int)(uRam20104f48 << 0x1d)) &&
         (uVar3 = uRam20104f48 | 4, iVar9 = uRam20104f48 << 0x1c, uRam20104f48 = uVar3, iVar9 < 0))
      {
        *(int *)(iRam20104f1c + 4) = *(int *)(iRam20104f1c + 4) + 1;
        return 0;
      }
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc441e8,0x2cc441cc,0x2cdc41c0,uVar10);
  if (iRam20104f10 != 0) {
    FUN_0c8eea1c();
    iRam20104f10 = 0;
  }
  if (iRam20104f14 != 0) {
    FUN_0c8eea1c();
    iRam20104f14 = 0;
  }
  iVar9 = FUN_0c278624(0x20104f18);
  if (iVar9 != 0) {
    return iVar9;
  }
  if ((uRam20104f48 & 3) == 0) {
    uRam20104f48 = uRam20104f48 | 1;
    iRam20104f24 = iVar9;
    switch(uRam20104f20) {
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
      iVar1 = 0x20104f18;
      iVar9 = FUN_0c278a10();
      if (iVar9 != 0) {
        if (piRam20104f4c == (int *)0x0) {
          FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
          piVar4 = (int *)0x0;
          FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
          iVar9 = *extraout_r1;
          iVar1 = extraout_r1[1];
          iVar5 = extraout_r1[2];
          iVar2 = piVar4[1];
          iVar6 = piVar4[2];
          *extraout_r1 = *piVar4;
          extraout_r1[1] = iVar2;
          extraout_r1[2] = iVar6;
          *piVar4 = iVar9;
          piVar4[1] = iVar1;
          piVar4[2] = iVar5;
          extraout_r1[2] = (int)piVar4;
          piVar7 = (int *)*piVar4;
          bVar11 = piVar7 == piVar4;
          if (bVar11) {
            *piVar7 = (int)extraout_r1;
            piVar7 = (int *)piVar7[1];
          }
          if (!bVar11) {
            piVar4[1] = (int)extraout_r1;
          }
          if (piVar7 != (int *)0x0) {
            piVar7[2] = (int)piVar4;
          }
          if (*extraout_r1 != 0) {
            *(int **)(*extraout_r1 + 8) = extraout_r1;
          }
          if (extraout_r1[1] != 0) {
            *(int **)(extraout_r1[1] + 8) = extraout_r1;
          }
          puVar8 = (undefined4 *)piVar4[2];
          if (puVar8 == (undefined4 *)0x0) {
            *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar4;
            return iVar9;
          }
          piVar7 = (int *)*puVar8;
          if (piVar7 == extraout_r1) {
            *puVar8 = piVar4;
          }
          if (piVar7 != extraout_r1) {
            puVar8[1] = piVar4;
          }
          return iVar9;
        }
        if (*piRam20104f4c != 0x20104f18) goto code_r0x0c280956;
        piVar4 = piRam20104f4c + 8;
        iVar9 = FUN_0c278a10(piVar4);
        if (iVar9 == 0) {
          iVar9 = 0;
          uVar3 = uRam20104f48;
        }
        else {
          iVar9 = FUN_0c278508(piVar4,&UNK_0c28087d);
          uVar3 = uRam20104f48;
        }
        uRam20104f48 = uVar3;
        if (((int)(uVar3 << 0x1d) < 0) &&
           (uRam20104f48 = uVar3 & 0xfffffffb, (int)(uVar3 << 0x1c) < 0)) {
          *(int *)(iRam20104f1c + 4) = *(int *)(iRam20104f1c + 4) + -1;
        }
      }
      if (piRam20104f4c != (int *)0x0) {
        return iVar9;
      }
      piRam20104f4c = (int *)0x0;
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
    if ((~uRam20104f48 & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(uRam20104f48 << 0x1e)) {
      uRam20104f44 = *(undefined4 *)(iRam20104f1c + 0xec);
      *(undefined4 *)(iRam20104f1c + 0xec) = 0x20104f18;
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
  iVar1 = FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~*(uint *)(iVar1 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(iVar1 + 0x30) << 0x1e)) {
      *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(*(int *)(iVar1 + 4) + 0xec);
      *(int *)(*(int *)(iVar1 + 4) + 0xec) = iVar1;
      return iVar1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return 0x7fffffff;
}


