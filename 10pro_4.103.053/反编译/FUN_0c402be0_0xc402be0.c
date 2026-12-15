// FUN_0c402be0 @ 0xc402be0  (thumb)

undefined4 * FUN_0c402be0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *extraout_r1;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  if (param_2 != 0) {
    if (param_1[0x26] != 0) {
      return param_1;
    }
    param_1[0x26] = param_2;
    FUN_0c27e970(param_2,param_1,param_1[0x23]);
    puVar3 = (undefined4 *)FUN_0c27e970(param_1[0x26],param_1 + 0x12,param_1[0x25]);
    *param_1 = param_3;
    param_1[0x12] = param_3;
    return puVar3;
  }
  if (param_1[0x26] == 0) {
    return param_1;
  }
  param_1[0x26] = 0;
  FUN_0c278508();
  puVar3 = param_1 + 0x12;
  if ((param_1[0x1e] & 3) == 0) {
    param_1[0x1e] = param_1[0x1e] | 1;
    param_1[0x15] = 0;
    switch(*(undefined1 *)(param_1 + 0x14)) {
    case 1:
      puVar1 = (undefined4 *)FUN_0c27eac0();
      break;
    case 2:
      puVar1 = (undefined4 *)FUN_0c27be68();
      break;
    case 3:
      puVar1 = (undefined4 *)FUN_0c27ab5c();
      break;
    case 4:
      puVar1 = (undefined4 *)FUN_0c278a10();
      if (puVar1 == (undefined4 *)0x0) goto code_r0x0c280914;
      puVar1 = (undefined4 *)param_1[0x1f];
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar5 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar3 = (undefined4 *)*extraout_r1;
        iVar2 = extraout_r1[1];
        iVar6 = extraout_r1[2];
        iVar4 = piVar5[1];
        iVar7 = piVar5[2];
        *extraout_r1 = *piVar5;
        extraout_r1[1] = iVar4;
        extraout_r1[2] = iVar7;
        *piVar5 = (int)puVar3;
        piVar5[1] = iVar2;
        piVar5[2] = iVar6;
        extraout_r1[2] = (int)piVar5;
        piVar8 = (int *)*piVar5;
        bVar10 = piVar8 == piVar5;
        if (bVar10) {
          *piVar8 = (int)extraout_r1;
          piVar8 = (int *)piVar8[1];
        }
        if (!bVar10) {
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
        puVar1 = (undefined4 *)piVar5[2];
        if (puVar1 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar5;
          return puVar3;
        }
        piVar8 = (int *)*puVar1;
        if (piVar8 == extraout_r1) {
          *puVar1 = piVar5;
        }
        if (piVar8 != extraout_r1) {
          puVar1[1] = piVar5;
        }
        return puVar3;
      }
      if (puVar3 != (undefined4 *)*puVar1) goto code_r0x0c280956;
      iVar2 = FUN_0c278a10(puVar1 + 8);
      if (iVar2 == 0) {
        uVar9 = param_1[0x1e];
        puVar1 = (undefined4 *)0x0;
        if (-1 < (int)(uVar9 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        param_1[0x1e] = uVar9 & 0xfffffffb;
        if (-1 < (int)(uVar9 << 0x1c)) goto code_r0x0c280914;
        *(int *)(param_1[0x13] + 4) = *(int *)(param_1[0x13] + 4) + -1;
        iVar2 = param_1[0x1f];
      }
      else {
        puVar1 = (undefined4 *)FUN_0c278508(puVar1 + 8,&UNK_0c28087d);
        uVar9 = param_1[0x1e];
        if ((int)(uVar9 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar2 = param_1[0x1f];
      }
      if (iVar2 != 0) {
        return puVar1;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      puVar1 = (undefined4 *)FUN_0c27bfcc();
      break;
    case 7:
      puVar1 = (undefined4 *)FUN_0c27ed40();
      break;
    case 8:
      puVar1 = (undefined4 *)FUN_0c2795ac();
      break;
    case 9:
      puVar1 = (undefined4 *)FUN_0c27bd04();
      break;
    case 10:
      puVar1 = (undefined4 *)FUN_0c280f10();
      break;
    case 0xc:
      puVar1 = (undefined4 *)FUN_0c281098();
      break;
    case 0xd:
      puVar1 = (undefined4 *)FUN_0c280eb0();
      break;
    case 0xe:
      puVar1 = (undefined4 *)FUN_0c27dcf8();
      break;
    case 0xf:
      puVar1 = (undefined4 *)FUN_0c27bafc();
      break;
    case 0x10:
      puVar1 = (undefined4 *)FUN_0c27cd48();
    }
    if ((~param_1[0x1e] & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(param_1[0x1e] << 0x1e)) {
      param_1[0x1d] = *(undefined4 *)(param_1[0x13] + 0xec);
      *(undefined4 **)(param_1[0x13] + 0xec) = puVar3;
      return puVar1;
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
  puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~puVar3[0xc] & 1) == 0) {
    if (-1 < (int)(puVar3[0xc] << 0x1e)) {
      puVar3[0xb] = *(undefined4 *)(puVar3[1] + 0xec);
      *(undefined4 **)(puVar3[1] + 0xec) = puVar3;
      return puVar3;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (undefined4 *)0x7fffffff;
}


