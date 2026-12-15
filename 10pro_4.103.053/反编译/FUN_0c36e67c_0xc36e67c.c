// FUN_0c36e67c @ 0xc36e67c  (thumb)

int * FUN_0c36e67c(int param_1,int param_2)

{
  int *piVar1;
  int extraout_r1;
  int *extraout_r1_00;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_r4;
  int *piVar8;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 in_lr;
  bool bVar10;
  undefined8 uVar11;
  
  iVar9 = param_1 + 0x9c;
  FUN_0c279a90(iVar9);
  iVar5 = param_1 + ((uint)(param_2 * 0x61c88647) >> 0x18) * 8;
  piVar8 = *(int **)(iVar5 + 0x11c);
  if (piVar8 == (int *)0x0) {
code_r0x0c279aac:
    iVar5 = FUN_0ca4598c(iVar9);
    if (iVar5 == 0) {
      return (int *)0x0;
    }
    FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
    *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
    iVar5 = FUN_0ca458ec();
    if (iVar5 == 0) {
      return (int *)0x0;
    }
    uVar11 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
    iVar5 = (int)((ulonglong)uVar11 >> 0x20);
    *(undefined4 *)(iVar5 * 2) = unaff_r4;
    iVar5 = FUN_0ca461b4((int)uVar11,0,iVar5);
    if (iVar5 == 0) {
      return (int *)0x0;
    }
    piVar8 = (int *)FUN_0ca40254();
    return (int *)-*piVar8;
  }
  piVar2 = (int *)*piVar8;
  while (FUN_0ca4ef40(4,0,0x2cc05c64,0x2cda1f5c,0x4d,param_2,piVar8[2]), piVar8[2] != param_2) {
    if (piVar2 == (int *)0x0) goto code_r0x0c279aac;
    piVar8 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  iVar7 = *piVar8;
  piVar2 = (int *)piVar8[1];
  if (piVar2 == (int *)0x0) {
    *(int *)(iVar5 + 0x11c) = iVar7;
    if (iVar7 == 0) goto LAB_0c36e73a;
LAB_0c36e6f8:
    *(int **)(iVar7 + 4) = piVar2;
  }
  else {
    *piVar2 = iVar7;
    if (iVar7 != 0) goto LAB_0c36e6f8;
LAB_0c36e73a:
    *(int **)(iVar5 + 0x120) = piVar2;
  }
  *piVar8 = 0;
  piVar8[1] = 0;
  FUN_0c279aac(iVar9);
  if (*(code **)(param_1 + 0x112c) != (code *)0x0) {
    (**(code **)(param_1 + 0x112c))(param_2);
  }
  FUN_0c278508(piVar8 + 0x29,&UNK_0c36e969);
  piVar2 = piVar8 + 3;
  if ((piVar8[0xf] & 3U) == 0) {
    piVar8[0xf] = piVar8[0xf] | 1;
    piVar8[6] = (int)&UNK_0c36e969;
    switch((char)piVar8[5]) {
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
      puVar3 = (undefined4 *)piVar8[0x10];
      if (puVar3 == (undefined4 *)0x0) {
        FUN_0ca3dfe4(0x2cbe5e1c,0x7b);
code_r0x0c280956:
        piVar2 = (int *)0x0;
        FUN_0ca3dfe4(0x2cbe5e1c,0x7c);
        piVar8 = (int *)*extraout_r1_00;
        iVar5 = extraout_r1_00[1];
        iVar7 = extraout_r1_00[2];
        iVar9 = piVar2[1];
        iVar4 = piVar2[2];
        *extraout_r1_00 = *piVar2;
        extraout_r1_00[1] = iVar9;
        extraout_r1_00[2] = iVar4;
        *piVar2 = (int)piVar8;
        piVar2[1] = iVar5;
        piVar2[2] = iVar7;
        extraout_r1_00[2] = (int)piVar2;
        piVar1 = (int *)*piVar2;
        bVar10 = piVar1 == piVar2;
        if (bVar10) {
          *piVar1 = (int)extraout_r1_00;
          piVar1 = (int *)piVar1[1];
        }
        if (!bVar10) {
          piVar2[1] = (int)extraout_r1_00;
        }
        if (piVar1 != (int *)0x0) {
          piVar1[2] = (int)piVar2;
        }
        if (*extraout_r1_00 != 0) {
          *(int **)(*extraout_r1_00 + 8) = extraout_r1_00;
        }
        if (extraout_r1_00[1] != 0) {
          *(int **)(extraout_r1_00[1] + 8) = extraout_r1_00;
        }
        puVar3 = (undefined4 *)piVar2[2];
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = (int *)*puVar3;
          if (piVar1 == extraout_r1_00) {
            *puVar3 = piVar2;
          }
          if (piVar1 != extraout_r1_00) {
            puVar3[1] = piVar2;
          }
          return piVar8;
        }
        *(int **)((uint)&stack0xfffffff0 >> 0x11) = piVar2;
        return piVar8;
      }
      if (piVar2 != (int *)*puVar3) goto code_r0x0c280956;
      iVar5 = FUN_0c278a10(puVar3 + 8);
      if (iVar5 == 0) {
        uVar6 = piVar8[0xf];
        piVar1 = (int *)0x0;
        if (-1 < (int)(uVar6 << 0x1d)) goto code_r0x0c280914;
code_r0x0c28091a:
        piVar8[0xf] = uVar6 & 0xfffffffb;
        if (-1 < (int)(uVar6 << 0x1c)) goto code_r0x0c280914;
        *(int *)(piVar8[4] + 4) = *(int *)(piVar8[4] + 4) + -1;
        iVar5 = piVar8[0x10];
      }
      else {
        piVar1 = (int *)FUN_0c278508(puVar3 + 8,&UNK_0c28087d);
        uVar6 = piVar8[0xf];
        if ((int)(uVar6 << 0x1d) < 0) goto code_r0x0c28091a;
code_r0x0c280914:
        iVar5 = piVar8[0x10];
      }
      if (iVar5 != 0) {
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
    if ((~piVar8[0xf] & 1U) != 0) goto code_r0x0c2785b4;
    if (-1 < piVar8[0xf] << 0x1e) {
      piVar8[0xe] = *(int *)(piVar8[4] + 0xec);
      *(int **)(piVar8[4] + 0xec) = piVar2;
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
  piVar2 = (int *)FUN_0ca3dfe4(0x2cbe4fbc,0xdf,0);
  unaff_r7 = 0x4a472300;
  register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
FUN_0c2785d8:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  if ((~piVar2[0xc] & 1U) == 0) {
    if (-1 < piVar2[0xc] << 0x1e) {
      piVar2[0xb] = *(int *)(piVar2[1] + 0xec);
      *(int **)(piVar2[1] + 0xec) = piVar2;
      return piVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbe4fbc,0x102,0);
  }
  FUN_0ca3dfe4(0x2cbe4fbc,0x103);
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2004f8da;
  return (int *)0x7fffffff;
}


