// is_integer_2 @ 0xc54dd34  (thumb)

int is_integer_2(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *extraout_r1;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  iVar1 = FUN_0c27abd4();
  if (param_2 == 0) {
    return iVar1;
  }
  if (-1 < param_2) {
    puVar7 = (undefined4 *)0x0;
    *(undefined4 *)(iVar1 + 0x100) = 0;
    if (*(code **)(iVar1 + 0xf8) == (code *)0x0) {
      return iVar1;
    }
    param_3 = (undefined4 *)*param_3;
    if ((*(byte *)(param_3 + 1) & 0xfb) == 2) {
      puVar7 = param_3 + 3;
    }
                    /* WARNING: Could not recover jumptable at 0x0c54dd72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(iVar1 + 0xf8))(iVar1 + 4,*(undefined4 *)(iVar1 + 0xfc),puVar7,*param_3);
    return iVar1;
  }
  iVar9 = iVar1 + 4;
  FUN_0c27dcb4(iVar9);
  iVar2 = FUN_0c278624(iVar9);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((*(uint *)(iVar1 + 0x34) & 3) == 0) {
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 1;
    *(undefined4 *)(iVar1 + 0x10) = 0xc54dc75;
    switch(*(undefined1 *)(iVar1 + 0xc)) {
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
      iVar2 = FUN_0c278a10();
      if (iVar2 == 0) goto code_r0x0c280914;
      piVar3 = *(int **)(iVar1 + 0x38);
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
        bVar10 = piVar6 == piVar3;
        if (bVar10) {
          *piVar6 = (int)extraout_r1;
          piVar6 = (int *)piVar6[1];
        }
        if (!bVar10) {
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
      if (iVar9 != *piVar3) goto code_r0x0c280956;
      iVar2 = FUN_0c278a10(piVar3 + 8);
      if (iVar2 == 0) {
        uVar8 = *(uint *)(iVar1 + 0x34);
        iVar2 = 0;
        if (-1 < (int)(uVar8 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        *(uint *)(iVar1 + 0x34) = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto code_r0x0c280914;
        *(int *)(*(int *)(iVar1 + 8) + 4) = *(int *)(*(int *)(iVar1 + 8) + 4) + -1;
        iVar1 = *(int *)(iVar1 + 0x38);
      }
      else {
        iVar2 = FUN_0c278508(piVar3 + 8,&UNK_0c28087d);
        uVar8 = *(uint *)(iVar1 + 0x34);
        if ((int)(uVar8 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar1 = *(int *)(iVar1 + 0x38);
      }
      if (iVar1 != 0) {
        return iVar2;
      }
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
    if ((~*(uint *)(iVar1 + 0x34) & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(*(uint *)(iVar1 + 0x34) << 0x1e)) {
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xec);
      *(int *)(*(int *)(iVar1 + 8) + 0xec) = iVar9;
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
  iVar9 = FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~*(uint *)(iVar9 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(iVar9 + 0x30) << 0x1e)) {
      *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(*(int *)(iVar9 + 4) + 0xec);
      *(int *)(*(int *)(iVar9 + 4) + 0xec) = iVar9;
      return iVar9;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return 0x7fffffff;
}


