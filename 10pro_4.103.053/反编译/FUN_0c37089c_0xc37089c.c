// FUN_0c37089c @ 0xc37089c  (thumb)

int * FUN_0c37089c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  piVar9 = (int *)*param_1;
  piVar2 = param_1;
  if ((piVar9 == (int *)0x0) ||
     (piVar2 = (int *)(*(code *)piVar9[0x18])(piVar9[0x19]),
     param_1[0x14] != 0 || param_1[0x15] != 0)) {
    return piVar2;
  }
  FUN_0c280a18(param_1);
  if ((piVar9[0xc] & 3U) == 0) {
    piVar9[0xc] = piVar9[0xc] | 1;
    piVar9[3] = 0xc37087d;
    switch((char)piVar9[2]) {
    case '\x01':
      piVar2 = (int *)FUN_0c27eac0();
      break;
    case '\x02':
      piVar2 = (int *)FUN_0c27be68();
      break;
    case '\x03':
      piVar2 = (int *)FUN_0c27ab5c();
      break;
    case '\x04':
      piVar2 = (int *)FUN_0c278a10();
      if (piVar2 == (int *)0x0) goto code_r0x0c280914;
      piVar2 = (int *)piVar9[0xd];
      if (piVar2 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar9 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        piVar2 = (int *)*extraout_r1;
        iVar1 = extraout_r1[1];
        iVar4 = extraout_r1[2];
        iVar3 = piVar9[1];
        iVar5 = piVar9[2];
        *extraout_r1 = *piVar9;
        extraout_r1[1] = iVar3;
        extraout_r1[2] = iVar5;
        *piVar9 = (int)piVar2;
        piVar9[1] = iVar1;
        piVar9[2] = iVar4;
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
          return piVar2;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar9;
        return piVar2;
      }
      if (piVar9 != (int *)*piVar2) goto code_r0x0c280956;
      iVar1 = FUN_0c278a10(piVar2 + 8);
      if (iVar1 == 0) {
        uVar8 = piVar9[0xc];
        piVar2 = (int *)0x0;
        if (-1 < (int)(uVar8 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        piVar9[0xc] = uVar8 & 0xfffffffb;
        if (-1 < (int)(uVar8 << 0x1c)) goto code_r0x0c280914;
        *(int *)(piVar9[1] + 4) = *(int *)(piVar9[1] + 4) + -1;
        iVar1 = piVar9[0xd];
      }
      else {
        piVar2 = (int *)FUN_0c278508(piVar2 + 8,&UNK_0c28087d);
        uVar8 = piVar9[0xc];
        if ((int)(uVar8 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar1 = piVar9[0xd];
      }
      if (iVar1 != 0) {
        return piVar2;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case '\x06':
      piVar2 = (int *)FUN_0c27bfcc();
      break;
    case '\a':
      piVar2 = (int *)FUN_0c27ed40();
      break;
    case '\b':
      piVar2 = (int *)FUN_0c2795ac();
      break;
    case '\t':
      piVar2 = (int *)FUN_0c27bd04();
      break;
    case '\n':
      piVar2 = (int *)FUN_0c280f10();
      break;
    case '\f':
      piVar2 = (int *)FUN_0c281098();
      break;
    case '\r':
      piVar2 = (int *)FUN_0c280eb0();
      break;
    case '\x0e':
      piVar2 = (int *)FUN_0c27dcf8();
      break;
    case '\x0f':
      piVar2 = (int *)FUN_0c27bafc();
      break;
    case '\x10':
      piVar2 = (int *)FUN_0c27cd48();
    }
    if ((~piVar9[0xc] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < piVar9[0xc] << 0x1e) {
      piVar9[0xb] = *(int *)(piVar9[1] + 0xec);
      *(int **)(piVar9[1] + 0xec) = piVar9;
      return piVar2;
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
  piVar9 = (int *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~piVar9[0xc] & 1U) == 0) {
    if (-1 < piVar9[0xc] << 0x1e) {
      piVar9[0xb] = *(int *)(piVar9[1] + 0xec);
      *(int **)(piVar9[1] + 0xec) = piVar9;
      return piVar9;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (int *)0x7fffffff;
}


