// FUN_0c3d939c @ 0xc3d939c  (thumb)

int * FUN_0c3d939c(int *param_1)

{
  int *piVar1;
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
  undefined4 in_lr;
  bool bVar10;
  
  iVar9 = *param_1;
  FUN_0c3d83c4(1,0x2cc191b8,0x2cc191a8,0x1b6,iVar9);
  FUN_0c3d8f94(*(undefined4 *)(iVar9 + 0xc),iVar9,2);
  if ((param_1[0xc] & 3U) == 0) {
    param_1[0xc] = param_1[0xc] | 1;
    param_1[3] = 0xc3d83b5;
    switch((char)param_1[2]) {
    case '\x01':
      piVar1 = (int *)FUN_0c27eac0();
      break;
    case '\x02':
      piVar1 = (int *)FUN_0c27be68();
      break;
    case '\x03':
      piVar1 = (int *)FUN_0c27ab5c();
      break;
    case '\x04':
      piVar1 = (int *)FUN_0c278a10();
      if (piVar1 == (int *)0x0) goto code_r0x0c280914;
      piVar1 = (int *)param_1[0xd];
      if (piVar1 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar3 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        piVar1 = (int *)*extraout_r1;
        iVar9 = extraout_r1[1];
        iVar4 = extraout_r1[2];
        iVar2 = piVar3[1];
        iVar5 = piVar3[2];
        *extraout_r1 = *piVar3;
        extraout_r1[1] = iVar2;
        extraout_r1[2] = iVar5;
        *piVar3 = (int)piVar1;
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
        if (puVar7 != (undefined4 *)0x0) {
          piVar6 = (int *)*puVar7;
          if (piVar6 == extraout_r1) {
            *puVar7 = piVar3;
          }
          if (piVar6 != extraout_r1) {
            puVar7[1] = piVar3;
          }
          return piVar1;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar3;
        return piVar1;
      }
      if (param_1 != (int *)*piVar1) goto code_r0x0c280956;
      iVar9 = FUN_0c278a10(piVar1 + 8);
      if (iVar9 == 0) {
        uVar8 = param_1[0xc];
        piVar1 = (int *)0x0;
        if (-1 < (int)(uVar8 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        param_1[0xc] = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto code_r0x0c280914;
        *(int *)(param_1[1] + 4) = *(int *)(param_1[1] + 4) + -1;
        iVar9 = param_1[0xd];
      }
      else {
        piVar1 = (int *)FUN_0c278508(piVar1 + 8,&UNK_0c28087d);
        uVar8 = param_1[0xc];
        if ((int)(uVar8 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar9 = param_1[0xd];
      }
      if (iVar9 != 0) {
        return piVar1;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      piVar1 = (int *)FUN_0c27bfcc();
      break;
    case '\a':
      piVar1 = (int *)FUN_0c27ed40();
      break;
    case '\b':
      piVar1 = (int *)FUN_0c2795ac();
      break;
    case '\t':
      piVar1 = (int *)FUN_0c27bd04();
      break;
    case '\n':
      piVar1 = (int *)FUN_0c280f10();
      break;
    case '\f':
      piVar1 = (int *)FUN_0c281098();
      break;
    case '\r':
      piVar1 = (int *)FUN_0c280eb0();
      break;
    case '\x0e':
      piVar1 = (int *)FUN_0c27dcf8();
      break;
    case '\x0f':
      piVar1 = (int *)FUN_0c27bafc();
      break;
    case '\x10':
      piVar1 = (int *)FUN_0c27cd48();
    }
    if ((~param_1[0xc] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < param_1[0xc] << 0x1e) {
      param_1[0xb] = *(int *)(param_1[1] + 0xec);
      *(int **)(param_1[1] + 0xec) = param_1;
      return piVar1;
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
  param_1 = (int *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~param_1[0xc] & 1U) == 0) {
    if (-1 < param_1[0xc] << 0x1e) {
      param_1[0xb] = *(int *)(param_1[1] + 0xec);
      *(int **)(param_1[1] + 0xec) = param_1;
      return param_1;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (int *)0x7fffffff;
}


