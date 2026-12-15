// FUN_0c5f4578 @ 0xc5f4578  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c27bf22) */

int FUN_0c5f4578(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *extraout_r1;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  FUN_0c8fddb4();
  iRam20104fc0 = FUN_0c8ee498(0x2ce0684c,0xc5f3f0d,param_1);
  if (iRam20104fc0 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc44364,0x2cc44354,0x2cdc4260,*puVar3);
  }
  if (iRam20104ec4 == 0) {
    iRam20104ec4 = 1;
    iVar2 = FUN_0c8ee5dc(8,0,&UNK_0c5f4df1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc44384,0x2cc441a0,0x2cdc4228,0);
    }
  }
  if (cRam20104ec8 == '\0') {
    FUN_0c65f300(0x2cc442e8,0xc5f3db5,0x20104ee4,0x1d);
    FUN_0c5f41d4(0x20104ecc);
    cRam20104ec8 = '\x01';
  }
  uVar9 = (uint)uRam20104efa;
  FUN_0ca4ef40(6,0,0x2cc443a4,0x2cc44354,0x2cdc4260,uRam20104ee8,uRam20104ef0,uVar9,uRam20104ef8,
               uRam20104ef2,uRam20104efc);
  uVar10 = (uint)bRam20104eed;
  uVar13 = FUN_0ca9d35c(uRam20104ee4);
  uVar14 = FUN_0ca9d35c(uRam20104ef4);
  FUN_0ca4ef40(6,0,0x2cc44420,0x2cc44354,0x2cdc4260,uRam20104eec,uRam20104eee,uVar9,uVar14,uVar13,
               uVar10);
  FUN_0c8f7330(0x3c,0xc5f4449,0);
  FUN_0ca4ef40(6,0,0x2cc441d8,0x2cc441cc,0x2cdc41c0);
  uVar11 = 0x2cc30c20;
  uRam20104f08 = 0;
  uRam20104f0c = param_1;
  FUN_0c27bea4(param_1,0x20104f18);
  uRam20104fb8 = 0;
  iRam20104f10 = FUN_0c8ee9e8(0x2cc30c20,&UNK_0c5f5409,0x20104f08);
  if (iRam20104f10 != 0) {
    uVar11 = 0x2cc30c6c;
    iRam20104f14 = FUN_0c8ee9e8(0x2cc30c6c,0xc5f4399,0x20104f08);
    iVar2 = iRam20104f1c;
    if (iRam20104f14 != 0) {
      uRam20104f18 = 0x20104f08;
      if ((int)(uRam20104f48 << 0x1d) < 0) {
        return 0;
      }
      iRam20104f50 = *(int *)(iRam20104f1c + 0x108);
      iRam20104f54 = iRam20104f1c + 0x108;
      *(undefined4 *)(iRam20104f50 + 4) = 0x20104f50;
      *(undefined4 *)(iVar2 + 0x108) = 0x20104f50;
      piRam20104f4c = (int *)&UNK_0c5f5399;
      if ((-1 < (int)(uRam20104f48 << 0x1d)) &&
         (uVar9 = uRam20104f48 | 4, iVar2 = uRam20104f48 << 0x1c, uRam20104f48 = uVar9, iVar2 < 0))
      {
        *(int *)(iRam20104f1c + 4) = *(int *)(iRam20104f1c + 4) + 1;
        return 0;
      }
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc441e8,0x2cc441cc,0x2cdc41c0,uVar11);
  if (iRam20104f10 != 0) {
    FUN_0c8eea1c();
    iRam20104f10 = 0;
  }
  if (iRam20104f14 != 0) {
    FUN_0c8eea1c();
    iRam20104f14 = 0;
  }
  iVar2 = FUN_0c278624(0x20104f18);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((uRam20104f48 & 3) == 0) {
    uRam20104f48 = uRam20104f48 | 1;
    iRam20104f24 = iVar2;
    switch(uRam20104f20) {
    case 1:
      iVar2 = FUN_0c27eac0();
      break;
    case 2:
      iVar2 = FUN_0c27be68();
      break;
    case 3:
      iVar2 = FUN_0c27ab5c();
      break;
    case 4:
      iVar1 = 0x20104f18;
      iVar2 = FUN_0c278a10();
      if (iVar2 != 0) {
        if (piRam20104f4c == (int *)0x0) {
          FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
          piVar5 = (int *)0x0;
          FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
          iVar2 = *extraout_r1;
          iVar1 = extraout_r1[1];
          iVar6 = extraout_r1[2];
          iVar4 = piVar5[1];
          iVar7 = piVar5[2];
          *extraout_r1 = *piVar5;
          extraout_r1[1] = iVar4;
          extraout_r1[2] = iVar7;
          *piVar5 = iVar2;
          piVar5[1] = iVar1;
          piVar5[2] = iVar6;
          extraout_r1[2] = (int)piVar5;
          piVar8 = (int *)*piVar5;
          bVar12 = piVar8 == piVar5;
          if (bVar12) {
            *piVar8 = (int)extraout_r1;
            piVar8 = (int *)piVar8[1];
          }
          if (!bVar12) {
            piVar5[1] = (int)extraout_r1;
          }
          if (piVar8 != (int *)0x0) {
            piVar8[2] = (int)piVar5;
          }
          if (*extraout_r1 != 0) {
            *(int **)(*extraout_r1 + 8) = extraout_r1;
          }
          if (extraout_r1[1] != 0) {
            *(int **)(extraout_r1[1] + 8) = extraout_r1;
          }
          puVar3 = (undefined4 *)piVar5[2];
          if (puVar3 == (undefined4 *)0x0) {
            *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar5;
            return iVar2;
          }
          piVar8 = (int *)*puVar3;
          if (piVar8 == extraout_r1) {
            *puVar3 = piVar5;
          }
          if (piVar8 != extraout_r1) {
            puVar3[1] = piVar5;
          }
          return iVar2;
        }
        if (*piRam20104f4c != 0x20104f18) goto code_r0x0c280956;
        piVar5 = piRam20104f4c + 8;
        iVar2 = FUN_0c278a10(piVar5);
        if (iVar2 == 0) {
          iVar2 = 0;
          uVar9 = uRam20104f48;
        }
        else {
          iVar2 = FUN_0c278508(piVar5,&UNK_0c28087d);
          uVar9 = uRam20104f48;
        }
        uRam20104f48 = uVar9;
        if (((int)(uVar9 << 0x1d) < 0) &&
           (uRam20104f48 = uVar9 & 0xfffffffb, (int)(uVar9 << 0x1c) < 0)) {
          *(int *)(iRam20104f1c + 4) = *(int *)(iRam20104f1c + 4) + -1;
        }
      }
      if (piRam20104f4c != (int *)0x0) {
        return iVar2;
      }
      piRam20104f4c = (int *)0x0;
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      iVar2 = FUN_0c27bfcc();
      break;
    case 7:
      iVar2 = FUN_0c27ed40();
      break;
    case 8:
      iVar2 = FUN_0c2795ac();
      break;
    case 9:
      iVar2 = FUN_0c27bd04();
      break;
    case 10:
      iVar2 = FUN_0c280f10();
      break;
    case 0xc:
      iVar2 = FUN_0c281098();
      break;
    case 0xd:
      iVar2 = FUN_0c280eb0();
      break;
    case 0xe:
      iVar2 = FUN_0c27dcf8();
      break;
    case 0xf:
      iVar2 = FUN_0c27bafc();
      break;
    case 0x10:
      iVar2 = FUN_0c27cd48();
    }
    if ((~uRam20104f48 & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(uRam20104f48 << 0x1e)) {
      uRam20104f44 = *(undefined4 *)(iRam20104f1c + 0xec);
      *(undefined4 *)(iRam20104f1c + 0xec) = 0x20104f18;
      return iVar2;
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


