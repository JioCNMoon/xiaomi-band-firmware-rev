// is_int_2 @ 0xc54ddc8  (thumb)

int is_int_2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *extraout_r1;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  iVar1 = FUN_0c27abd4(*(undefined4 *)(param_1 + 0x24));
  iVar2 = iVar1;
  if (*(code **)(iVar1 + 0xf4) != (code *)0x0) {
    iVar2 = (**(code **)(iVar1 + 0xf4))(iVar1 + 4,*(undefined4 *)(iVar1 + 0xfc),0,param_2);
  }
  if (-1 < param_2) {
    return iVar2;
  }
  iVar2 = iVar1 + 4;
  FUN_0c27dcb4(iVar2);
  iVar3 = FUN_0c278624(iVar2);
  if (iVar3 != 0) {
    return iVar3;
  }
  if ((*(uint *)(iVar1 + 0x34) & 3) == 0) {
    *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) | 1;
    *(undefined4 *)(iVar1 + 0x10) = 0xc54dc75;
    switch(*(undefined1 *)(iVar1 + 0xc)) {
    case 1:
      iVar3 = FUN_0c27eac0();
      break;
    case 2:
      iVar3 = FUN_0c27be68();
      break;
    case 3:
      iVar3 = FUN_0c27ab5c();
      break;
    case 4:
      iVar3 = FUN_0c278a10();
      if (iVar3 == 0) goto code_r0x0c280914;
      piVar4 = *(int **)(iVar1 + 0x38);
      if (piVar4 == (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar4 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        iVar2 = *extraout_r1;
        iVar1 = extraout_r1[1];
        iVar5 = extraout_r1[2];
        iVar3 = piVar4[1];
        iVar6 = piVar4[2];
        *extraout_r1 = *piVar4;
        extraout_r1[1] = iVar3;
        extraout_r1[2] = iVar6;
        *piVar4 = iVar2;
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
        if (puVar8 == (undefined4 *)0x0) {
          *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar4;
          return iVar2;
        }
        piVar7 = (int *)*puVar8;
        if (piVar7 == extraout_r1) {
          *puVar8 = piVar4;
        }
        if (piVar7 != extraout_r1) {
          puVar8[1] = piVar4;
        }
        return iVar2;
      }
      if (iVar2 != *piVar4) goto code_r0x0c280956;
      iVar3 = FUN_0c278a10(piVar4 + 8);
      if (iVar3 == 0) {
        uVar9 = *(uint *)(iVar1 + 0x34);
        iVar3 = 0;
        if (-1 < (int)(uVar9 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        *(uint *)(iVar1 + 0x34) = uVar9 & 0xfffffffb;
        if (-1 < (int)(uVar9 << 0x1c)) goto code_r0x0c280914;
        *(int *)(*(int *)(iVar1 + 8) + 4) = *(int *)(*(int *)(iVar1 + 8) + 4) + -1;
        iVar1 = *(int *)(iVar1 + 0x38);
      }
      else {
        iVar3 = FUN_0c278508(piVar4 + 8,&UNK_0c28087d);
        uVar9 = *(uint *)(iVar1 + 0x34);
        if ((int)(uVar9 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar1 = *(int *)(iVar1 + 0x38);
      }
      if (iVar1 != 0) {
        return iVar3;
      }
      goto FUN_0c2785d8;
    default:
      goto LAB_0c2785ca;
    case 6:
      iVar3 = FUN_0c27bfcc();
      break;
    case 7:
      iVar3 = FUN_0c27ed40();
      break;
    case 8:
      iVar3 = FUN_0c2795ac();
      break;
    case 9:
      iVar3 = FUN_0c27bd04();
      break;
    case 10:
      iVar3 = FUN_0c280f10();
      break;
    case 0xc:
      iVar3 = FUN_0c281098();
      break;
    case 0xd:
      iVar3 = FUN_0c280eb0();
      break;
    case 0xe:
      iVar3 = FUN_0c27dcf8();
      break;
    case 0xf:
      iVar3 = FUN_0c27bafc();
      break;
    case 0x10:
      iVar3 = FUN_0c27cd48();
    }
    if ((~*(uint *)(iVar1 + 0x34) & 1) != 0) goto code_r0x0c2785b4;
    if (-1 < (int)(*(uint *)(iVar1 + 0x34) << 0x1e)) {
      *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xec);
      *(int *)(*(int *)(iVar1 + 8) + 0xec) = iVar2;
      return iVar3;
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
  iVar2 = FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~*(uint *)(iVar2 + 0x30) & 1) == 0) {
    if (-1 < (int)(*(uint *)(iVar2 + 0x30) << 0x1e)) {
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(*(int *)(iVar2 + 4) + 0xec);
      *(int *)(*(int *)(iVar2 + 4) + 0xec) = iVar2;
      return iVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return 0x7fffffff;
}


