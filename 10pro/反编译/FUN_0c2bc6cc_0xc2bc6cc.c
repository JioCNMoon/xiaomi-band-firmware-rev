// FUN_0c2bc6cc @ 0xc2bc6cc  (thumb)

/* WARNING: Instruction at (ram,0x0c37c740) overlaps instruction at (ram,0x0c37c73e)
    */

uint FUN_0c2bc6cc(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int *unaff_r9;
  uint unaff_r10;
  int *unaff_r11;
  undefined4 *puVar12;
  undefined1 auStack_ec [200];
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_18;
  
  puVar10 = &stack0xffffffec;
  puVar9 = (undefined4 *)*param_4;
  puVar7 = (undefined4 *)*param_3;
  if (param_2 <= puVar9) {
LAB_0c2bc740:
    uVar1 = (uint)puVar7 & 8;
    *param_3 = puVar7;
    if (uVar1 != 0) {
      uVar1 = 1;
    }
    *param_4 = puVar9;
    return uVar1;
  }
  switch(*(undefined *)(param_1 + (int)puVar9)) {
  case 0x2b:
    uVar1 = 4;
    break;
  default:
    goto LAB_0c2bc740;
  case 0x2d:
    uVar1 = 4;
    break;
  case 0x2e:
    uVar1 = 0x10;
    break;
  case 0x30:
    uVar1 = 8;
    break;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    uVar1 = 8;
    break;
  case 0x45:
  case 0x65:
    uVar1 = 0x20;
  }
  uVar1 = ((uint)puVar7 & 3 | uVar1) - 4;
  puVar2 = (undefined4 *)&UNK_0c2bc770;
  puVar12 = (undefined4 *)puVar10;
  switch(uVar1) {
  case 0:
    goto FUN_0c37c830;
  case 1:
  case 3:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
code_r0x0c37c73e:
    *(short *)((int)unaff_r9 + 0x1e) = (short)param_4;
    uVar5 = *(ushort *)(puVar7 + 8);
    uVar6 = (uint)uVar5;
    if (uVar1 == 0) {
      if (uVar6 != 0) {
        uVar1 = uVar6;
      }
    }
    else if (uVar6 != 0) {
      if (uVar1 <= uVar6) {
        uVar5 = (ushort)uVar1;
      }
      uVar1 = (uint)uVar5;
    }
    *(short *)(unaff_r9 + 8) = (short)uVar1;
    FUN_0c130d20(6,0x2cb73cc4,0x2cb73c60);
    do {
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      if (unaff_r11[1] <= (int)puVar9) {
        return 1;
      }
      iVar11 = *unaff_r11;
      puVar7 = (undefined4 *)(iVar11 + (int)puVar9 * 0x4a8);
      iVar3 = FUN_0c5fb620(puVar7);
    } while (((iVar3 == 0) ||
             (iVar3 = FUN_0c5fb58c(unaff_r9[2],unaff_r9[3],puVar7[2],puVar7[3]), iVar3 == 0)) ||
            (*(char *)((int)unaff_r9 + 0x13) != *(char *)((int)puVar7 + 0x13)));
    param_3 = (undefined4 *)(uint)*(byte *)(puVar7 + 4);
    if (((*unaff_r9 == *(int *)(iVar11 + (int)puVar9 * 0x4a8)) && (unaff_r9[1] == puVar7[1])) &&
       ((unaff_r9[2] == puVar7[2] && (unaff_r9[3] == puVar7[3])))) {
      param_4 = (undefined4 *)(uint)*(byte *)(unaff_r9 + 4);
      if (param_4 == param_3) {
        puVar2 = (undefined4 *)(uint)*(byte *)((int)unaff_r9 + 0x11);
FUN_0c37c7ee:
        if (puVar2 == (undefined4 *)(uint)*(byte *)((int)puVar7 + 0x11)) break;
      }
      if ((param_4 == (undefined4 *)0x0) || (*(char *)((int)unaff_r9 + 0x11) == '\0')) break;
    }
    *(byte *)(puVar7 + 5) = *(byte *)(puVar7 + 5) & 0x7f;
    if (param_3 == (undefined4 *)0xff) {
      *(undefined1 *)(unaff_r9 + 4) = 0xff;
    }
    if (*(char *)((int)puVar7 + 0x11) == -1) {
      *(undefined1 *)((int)unaff_r9 + 0x11) = 0xff;
    }
    uVar6 = (uint)*(ushort *)((int)puVar7 + 0x22);
    FUN_0c130d20(3,0x2cb73c68,0x2cb73c60,uVar6);
    uVar1 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
    if (uVar1 != 0) {
      iVar3 = 0;
      while ((int)uVar6 < 0x90) {
        while (0x8f < iVar3) {
          iVar3 = iVar3 + 1;
          if ((int)uVar1 <= iVar3) goto code_r0x0c37c70c;
        }
        puVar7[uVar6 * 2 + 0xb] = unaff_r9[iVar3 * 2 + 0xb];
        *(short *)(puVar7 + uVar6 * 2 + 10) = (short)unaff_r9[iVar3 * 2 + 10];
        FUN_0c130d20(6,0x2cb73c88,0x2cb73c60,unaff_r9[iVar3 * 2 + 0xb]);
        uVar1 = (uint)*(ushort *)((int)unaff_r9 + 0x22);
        iVar3 = iVar3 + 1;
        uVar6 = uVar6 + 1;
        if ((int)uVar1 <= iVar3) break;
      }
    }
code_r0x0c37c70c:
    func_0x0c4c8db0(unaff_r9 + 10,puVar7 + 10,0x480);
    uVar1 = uVar1 + *(ushort *)((int)puVar7 + 0x22);
    if ((uVar1 & 0xffff) < 0x90) {
      *(short *)((int)unaff_r9 + 0x22) = (short)uVar1;
    }
    else {
      *(undefined1 *)((int)unaff_r9 + 0x23) = 0;
      *(undefined1 *)((int)unaff_r9 + 0x22) = 0x90;
      FUN_0c130d20(3,0x2cb73ca0,0x2cb73c60);
    }
code_r0x0c37c72e:
    uVar1 = (uint)*(ushort *)(unaff_r9 + 8);
    param_4 = (undefined4 *)(uint)*(ushort *)((int)unaff_r9 + 0x1e);
    if ((undefined4 *)(uint)*(ushort *)((int)unaff_r9 + 0x1e) <
        (undefined4 *)(uint)*(ushort *)((int)puVar7 + 0x1e)) {
      param_4 = (undefined4 *)(uint)*(ushort *)((int)puVar7 + 0x1e);
    }
    goto code_r0x0c37c73e;
  case 2:
    goto FUN_0c37c824;
  case 4:
    goto FUN_0c37c7ee;
  case 5:
    goto FUN_0c37c7fa;
  case 6:
    goto FUN_0c37c81e;
  case 0xc:
    puStack_24 = puVar7 + -0x4a;
    puVar12 = (undefined4 *)auStack_ec;
    puVar7 = param_2;
    puStack_20 = puVar9;
    puStack_1c = puVar10;
    puStack_18 = (undefined *)(param_1 + (int)puVar9);
    goto FUN_0c37c81e;
  case 0x1c:
  case 0x1d:
    *puVar7 = param_3;
    goto code_r0x0c37c72e;
  default:
    goto LAB_0c2bc740;
  }
  unaff_r10 = 2;
FUN_0c37c7fa:
  return unaff_r10;
FUN_0c37c81e:
  puVar2 = puVar7;
  puVar10 = (undefined1 *)((int)puVar12 + 8);
  param_2 = (undefined4 *)0x2cb73d4c;
  puVar7 = puVar2;
FUN_0c37c824:
  uVar1 = FUN_0c13083c(puVar2,param_2);
  if (uVar1 != 0) {
    param_3 = (undefined4 *)0x40;
    param_2 = (undefined4 *)0x0;
FUN_0c37c830:
    func_0x0c4c8980(puVar10,param_2,param_3);
    FUN_0c130bd8(puVar10,puVar7,0x3f);
    uVar1 = FUN_0c13097c(puVar10,0x2cb77530);
    if ((uVar1 != 0) && (uVar1 = FUN_0c12bcd8(), 0x5f5e0fe < (int)uVar1)) {
      FUN_0c31afe0(0x2cb73ce0,0x20);
      uVar4 = FUN_0c36f62c();
      iVar3 = FUN_0c31af80(0x2cb73cfc,uVar4);
      if (iVar3 < 0) {
        FUN_0c130d20(3,0x2cb73d18,0x2cb73c60,1);
      }
      func_0x0c4c8980(puVar10 + 0x40,0);
      *puVar12 = puVar7;
      puVar8 = puVar10 + 0x80;
      FUN_0c12a8bc(puVar10 + 0x40,0x40,0x2cb4c494,uRam2cd453e8);
      func_0x0c4c8980(puVar8,0,0x40);
      FUN_0c12a8bc(puVar8,0x40,0x2cb73d30,uVar4);
      *puVar12 = puVar8;
      FUN_0c130d20(6,0x2cb73d5c,0x2cb73c60,puVar10 + 0x40);
      uVar1 = FUN_0c1112e8(puVar10 + 0x40,puVar8);
    }
  }
  return uVar1;
}


