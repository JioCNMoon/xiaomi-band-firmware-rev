// FUN_0c348ed4 @ 0xc348ed4  (thumb)

int FUN_0c348ed4(int param_1,undefined4 param_2)

{
  int iVar1;
  int *extraout_r1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r7;
  undefined4 uVar10;
  undefined4 in_lr;
  bool bVar11;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 == 0) {
      return 0;
    }
    uVar10 = 0x2cbfa8b4;
LAB_0c348f26:
    uStack_4 = 0x2cd9f844;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      apuStack_24[0] = &uStack_4;
      iVar1 = FUN_0c9fbb04(3,0,uVar10,apuStack_24);
    }
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x1d0) = param_2;
  uStack_4 = in_lr;
  if (*(char *)(param_1 + 0x1c8) == -1) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfa8d0);
    }
    iVar1 = 0x98;
    *(int *)(param_1 + 0x98) = param_1;
  }
  else {
    iVar1 = FUN_0c278624(*(char *)(param_1 + 0x1c8) * 0x98 + 0x98 + param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_0c367338(3);
      if (iVar1 == 0) {
        return 0;
      }
      uVar10 = 0x2cbfa8ec;
      goto LAB_0c348f26;
    }
    FUN_0c348e70(param_1);
    iVar1 = *(char *)(param_1 + 0x1c8) * 0x98 + 0x98;
    *(int *)(param_1 + iVar1) = param_1;
  }
  param_1 = param_1 + iVar1;
  if ((*(uint *)(param_1 + 0x30) & 3) == 0) {
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
    *(undefined4 *)(param_1 + 0xc) = 0xc348779;
    switch(*(undefined1 *)(param_1 + 8)) {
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
      piVar3 = *(int **)(param_1 + 0x34);
      if (piVar3 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar3 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        iVar1 = *extraout_r1;
        iVar9 = extraout_r1[1];
        iVar4 = extraout_r1[2];
        iVar2 = piVar3[1];
        iVar5 = piVar3[2];
        *extraout_r1 = *piVar3;
        extraout_r1[1] = iVar2;
        extraout_r1[2] = iVar5;
        *piVar3 = iVar1;
        piVar3[1] = iVar9;
        piVar3[2] = iVar4;
        extraout_r1[2] = (int)piVar3;
        piVar6 = (int *)*piVar3;
        bVar11 = piVar6 == piVar3;
        if (bVar11) {
          *piVar6 = (int)extraout_r1;
          piVar6 = (int *)piVar6[1];
        }
        if (!bVar11) {
          piVar3[1] = (int)extraout_r1;
        }
        if (piVar6 != (int *)0x0) {
          piVar6[2] = (int)piVar3;
        }
        if (*extraout_r1 != 0) {
          *(int **)(*extraout_r1 + 8) = extraout_r1;
        }
        if (extraout_r1[1] != 0) {
          *(int **)(extraout_r1[1] + 8) = extraout_r1;
        }
        puVar7 = (undefined4 *)piVar3[2];
        if (puVar7 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar3;
          return iVar1;
        }
        piVar6 = (int *)*puVar7;
        if (piVar6 == extraout_r1) {
          *puVar7 = piVar3;
        }
        if (piVar6 != extraout_r1) {
          puVar7[1] = piVar3;
        }
        return iVar1;
      }
      if (param_1 != *piVar3) goto code_r0x0c280956;
      iVar1 = FUN_0c278a10(piVar3 + 8);
      if (iVar1 == 0) {
        uVar8 = *(uint *)(param_1 + 0x30);
        iVar1 = 0;
        if (-1 < (int)(uVar8 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        *(uint *)(param_1 + 0x30) = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto code_r0x0c280914;
        *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(*(int *)(param_1 + 4) + 4) + -1;
        iVar9 = *(int *)(param_1 + 0x34);
        uVar10 = uStack_4;
      }
      else {
        iVar1 = FUN_0c278508(piVar3 + 8,&UNK_0c28087d);
        uVar8 = *(uint *)(param_1 + 0x30);
        if ((int)(uVar8 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar9 = *(int *)(param_1 + 0x34);
        uVar10 = uStack_4;
      }
      if (iVar9 != 0) {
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
    if ((~*(uint *)(param_1 + 0x30) & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(*(uint *)(param_1 + 0x30) << 0x1e)) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xec);
      *(int *)(*(int *)(param_1 + 4) + 0xec) = param_1;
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
  uVar10 = 0xc2785d5;
  param_1 = FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = uVar10;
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


