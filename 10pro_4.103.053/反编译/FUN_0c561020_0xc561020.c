// FUN_0c561020 @ 0xc561020  (thumb)

undefined4 *
FUN_0c561020(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  undefined4 uStack_10;
  
  if (param_2 == (undefined4 *)0x0) {
    return param_1;
  }
  uStack_10 = param_4;
  (**(code **)(*(int *)*param_1 + 0x40))();
  puVar2 = (undefined4 *)FUN_0c278624();
  if (puVar2 != (undefined4 *)0x0) {
    return puVar2;
  }
  if ((param_2[0xc] & 3) == 0) {
    param_2[0xc] = param_2[0xc] | 1;
    param_2[3] = &UNK_0c561265;
    switch(*(undefined1 *)(param_2 + 2)) {
    case 1:
      puVar2 = (undefined4 *)FUN_0c27eac0();
      break;
    case 2:
      puVar2 = (undefined4 *)FUN_0c27be68();
      break;
    case 3:
      puVar2 = (undefined4 *)FUN_0c27ab5c();
      break;
    case 4:
      uStack_10 = unaff_r4;
      puVar2 = (undefined4 *)FUN_0c278a10();
      if (puVar2 == (undefined4 *)0x0) goto code_r0x0c280914;
      piVar4 = (int *)param_2[0xd];
      if (piVar4 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar4 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        puVar2 = (undefined4 *)*extraout_r1;
        iVar1 = extraout_r1[1];
        iVar5 = extraout_r1[2];
        iVar3 = piVar4[1];
        iVar6 = piVar4[2];
        *extraout_r1 = *piVar4;
        extraout_r1[1] = iVar3;
        extraout_r1[2] = iVar6;
        *piVar4 = (int)puVar2;
        piVar4[1] = iVar1;
        piVar4[2] = iVar5;
        extraout_r1[2] = (int)piVar4;
        piVar7 = (int *)*piVar4;
        bVar10 = piVar7 == piVar4;
        if (bVar10) {
          *piVar7 = (int)extraout_r1;
          piVar7 = (int *)piVar7[1];
        }
        if (!bVar10) {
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
        if (puVar8 != (undefined4 *)0x0) {
          piVar7 = (int *)*puVar8;
          if (piVar7 == extraout_r1) {
            *puVar8 = piVar4;
          }
          if (piVar7 != extraout_r1) {
            puVar8[1] = piVar4;
          }
          return puVar2;
        }
        *(int **)((uint)&uStack_10 >> 0x11) = piVar4;
        return puVar2;
      }
      if (param_2 != (undefined4 *)*piVar4) goto code_r0x0c280956;
      iVar1 = FUN_0c278a10(piVar4 + 8);
      if (iVar1 == 0) {
        uVar9 = param_2[0xc];
        puVar2 = (undefined4 *)0x0;
        if (-1 < (int)(uVar9 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        param_2[0xc] = uVar9 & 0xfffffffb;
        if (-1 < (int)(uVar9 << 0x1c)) goto code_r0x0c280914;
        *(int *)(param_2[1] + 4) = *(int *)(param_2[1] + 4) + -1;
        iVar1 = param_2[0xd];
      }
      else {
        puVar2 = (undefined4 *)FUN_0c278508(piVar4 + 8,&UNK_0c28087d);
        uVar9 = param_2[0xc];
        if ((int)(uVar9 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar1 = param_2[0xd];
      }
      if (iVar1 != 0) {
        return puVar2;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      puVar2 = (undefined4 *)FUN_0c27bfcc();
      break;
    case 7:
      puVar2 = (undefined4 *)FUN_0c27ed40();
      break;
    case 8:
      puVar2 = (undefined4 *)FUN_0c2795ac();
      break;
    case 9:
      puVar2 = (undefined4 *)FUN_0c27bd04();
      break;
    case 10:
      puVar2 = (undefined4 *)FUN_0c280f10();
      break;
    case 0xc:
      puVar2 = (undefined4 *)FUN_0c281098();
      break;
    case 0xd:
      puVar2 = (undefined4 *)FUN_0c280eb0();
      break;
    case 0xe:
      puVar2 = (undefined4 *)FUN_0c27dcf8();
      break;
    case 0xf:
      puVar2 = (undefined4 *)FUN_0c27bafc();
      break;
    case 0x10:
      puVar2 = (undefined4 *)FUN_0c27cd48();
    }
    if ((~param_2[0xc] & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(param_2[0xc] << 0x1e)) {
      param_2[0xb] = *(undefined4 *)(param_2[1] + 0xec);
      *(undefined4 **)(param_2[1] + 0xec) = param_2;
      return puVar2;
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
  param_2 = (undefined4 *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&uStack_10;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~param_2[0xc] & 1) == 0) {
    if (-1 < (int)(param_2[0xc] << 0x1e)) {
      param_2[0xb] = *(undefined4 *)(param_2[1] + 0xec);
      *(undefined4 **)(param_2[1] + 0xec) = param_2;
      return param_2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (undefined4 *)0x7fffffff;
}


