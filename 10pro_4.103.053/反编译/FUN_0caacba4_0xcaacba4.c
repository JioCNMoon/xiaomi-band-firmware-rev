// FUN_0caacba4 @ 0xcaacba4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0caacba4(int *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  code *extraout_r1;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int unaff_r4;
  int *piVar10;
  undefined4 *unaff_r6;
  uint uVar11;
  
  if (param_1 == (int *)0x0) {
LAB_0caacd04:
    uVar4 = FUN_0caaf2b4(0x2cd062ec);
    if (uVar4 < 4) {
      return uVar4;
    }
    uVar4 = FUN_0ca4ef74(6,0x2cd0657c);
    return uVar4;
  }
  FUN_0c1e80b8(param_1[1]);
  piVar10 = (int *)((int *)param_1[5])[1];
  if ((int *)param_1[5] == piVar10) {
    FUN_0c1e80ec(param_1[1]);
    FUN_0cab4460(*(undefined2 *)(*param_1 + 0xe),0x2cd063c8);
    goto LAB_0caacd04;
  }
  iVar6 = *piVar10;
  *(int *)piVar10[1] = iVar6;
  *(int *)(iVar6 + 4) = piVar10[1];
  *piVar10 = 0;
  piVar10[1] = 0;
  FUN_0c1e80ec(param_1[1]);
  switch((char)piVar10[2]) {
  case '\0':
  case '\x01':
  case '\x06':
    uVar4 = 0xffc;
    uVar7 = 0x3b2;
    break;
  case '\x02':
  case '\x03':
  case '\x04':
  case '\x05':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
  case '\v':
  case '\f':
    uVar4 = 0xffa;
    uVar7 = 0x3b0;
    break;
  default:
    uVar4 = 0x1000;
    uVar7 = 0x3b6;
  }
  if ((*param_1 != 0) && (*(char *)(*param_1 + 0x12) != '\0')) {
    uVar4 = uVar7;
  }
  uVar7 = piVar10[7] + piVar10[4] + 4 + piVar10[6];
  uVar11 = uVar7 / uVar4;
  if (uVar7 != uVar4 * uVar11) {
    uVar11 = uVar11 + 1;
  }
  puVar2 = (undefined4 *)FUN_0c914f04(1,0x30);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    if (puVar2 != puRam2013af74) {
LAB_0caacc36:
      *(undefined2 *)((int)puVar5 + 0xe) = 1;
      *(undefined2 *)(puVar5 + 4) = 1;
      puVar5[5] = 0;
      puVar5[7] = 0xffffffff;
      puVar5[2] = param_1;
      puVar5[10] = piVar10;
      *(short *)(puVar5 + 3) = (short)uVar11;
      puRam2013af74 = puVar5;
      uVar3 = FUN_0c1e8138();
      puVar5[8] = uVar3;
      uVar4 = FUN_0caaf2b4(0x2cd062ec);
      if (3 < uVar4) {
        FUN_0c1e805c(0x2cd065dc,0x2ce46190,piVar10[7],uVar11,puVar5);
      }
      if (puVar5[10] != 0) {
        FUN_0caac914();
      }
      uVar3 = FUN_0caac59c();
      *puVar5 = 0xffffffff;
      puVar5[1] = uVar3;
      FUN_0caac5c0(puVar5);
      param_1[6] = (int)puVar5;
      *(undefined1 *)((int)param_1 + 0x11) = 0;
      if (param_1[3] != 0) {
        FUN_0c1e73e0(param_1[3],30000,param_1);
      }
      uVar4 = FUN_0c1e816c((char)piVar10[2],piVar10[3],piVar10[4],puVar5[1],&UNK_0caad2ad);
      return uVar4;
    }
    puVar5 = (undefined4 *)FUN_0c914f04(1,0x30);
    FUN_0c914ef4(puVar2);
    if (puVar5 != (undefined4 *)0x0) goto LAB_0caacc36;
  }
  iVar6 = FUN_0caaf2b4(0x2cd062ec);
  if (iVar6 != 0) {
    FUN_0c1e805c(0x2cd065b0,0x2ce46190);
  }
  FUN_0c1e80b8(param_1[1]);
  iVar9 = param_1[5];
  iVar6 = *(int *)(iVar9 + 4);
  *piVar10 = iVar9;
  piVar10[1] = iVar6;
  **(undefined4 **)(iVar9 + 4) = piVar10;
  *(int **)(iVar9 + 4) = piVar10;
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4);
    return uVar4;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,iVar9,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3]);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((puVar2[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar4 = puVar2[2] & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar4) {
    return 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar5 = puVar2;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar5[0x12] = *puVar2;
  }
  else {
    if ((1 < (uint)puVar2[6]) || (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar5 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar8 = (undefined4 *)puVar5[0x12];
    if (puVar8 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar5 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar8 == puVar2) goto LAB_0ca456ce;
      do {
        puVar5 = puVar8;
        puVar8 = (undefined4 *)*puVar5;
        if (puVar8 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar2 != puVar8);
    }
    *puVar5 = *puVar2;
  }
  *puVar2 = 0;
LAB_0ca456b8:
  iVar6 = FUN_0ca42720(puVar2 + 2);
  return -iVar6;
}


