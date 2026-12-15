// FUN_0caaf988 @ 0xcaaf988  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0caaf988(uint *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  code *extraout_r1;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  code *pcVar9;
  int unaff_r4;
  uint uVar10;
  uint uVar11;
  undefined4 *unaff_r6;
  uint uVar12;
  
  uVar3 = FUN_0caaf2b4(0x2cd075e0);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd075e8,*(undefined2 *)((int)param_1 + 6));
  }
  uVar3 = (uint)*(byte *)((int)param_1 + 0x4b);
  if ((*(byte *)((int)param_1 + 0x4d) - uVar3 & 0xff) <
      ((uint)*(byte *)((int)param_1 + 0x4d) - (uint)*(byte *)(param_2 + 3) & 0xff)) {
    uVar3 = FUN_0caaf2b4(0x2cd075e0);
    if (3 < uVar3) {
      uVar3 = FUN_0ca4ef74(6,0x2cd07620);
      return uVar3;
    }
  }
  else if (uVar3 != (*(byte *)(param_2 + 3) + 1 & 0xff)) {
LAB_0caaf9e2:
    if (*param_1 != 0) {
      FUN_0c1e80b8();
    }
    uVar3 = param_1[10];
    uVar10 = *(uint *)(uVar3 + 4);
    if (uVar10 != uVar3) {
      do {
        if (uVar10 == 0) break;
        if (*(char *)(uVar10 + 0x39) != '\0') {
          if (*(char *)(*(int *)(uVar10 + 0x10) + 3) == *(char *)((int)param_1 + 0x4b))
          goto LAB_0caafa58;
          uVar3 = FUN_0caaf2b4(0x2cd075e0);
          if (2 < uVar3) {
            FUN_0c1e805c(0x2cd07644,*(undefined1 *)(*(int *)(uVar10 + 0x10) + 3),
                         *(undefined1 *)((int)param_1 + 0x4b));
          }
          uVar3 = param_1[10];
        }
        uVar10 = *(uint *)(uVar10 + 4);
        if (uVar3 == uVar10) break;
      } while( true );
    }
    puVar4 = (undefined4 *)*param_1;
    if (puVar4 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4);
      return uVar3;
    }
    if (puVar4 == (undefined4 *)0x0) {
      uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
      *(undefined2 *)(unaff_r4 + 2) = uVar1;
      if (extraout_r1 == (code *)0x0) {
        return 0x16;
      }
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,uVar3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                     unaff_r6[3]);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    if ((puVar4[2] & 0x7fffffff) != 0x7fffffff) {
      uVar3 = puVar4[2] & 0x7fffffff;
      if (uVar3 == 0x7fffffff) {
        uVar3 = 0xffffffff;
      }
      if (*(uint *)(iRam200b8060 + 0x34) == uVar3) {
        if (puVar4 == (undefined4 *)0x0) {
          puVar6 = puVar4;
          puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
        }
        else {
          if ((1 < (uint)puVar4[6]) || (-1 < (int)((uint)*(byte *)(puVar4 + 1) << 0x1f)))
          goto LAB_0ca456b8;
          puVar6 = *(undefined4 **)(iRam200b8060 + 0x74);
          puVar7 = (undefined4 *)puVar6[0x12];
          if (puVar7 == (undefined4 *)0x0) goto LAB_0ca456a6;
          if (puVar7 != puVar4) goto LAB_0ca4569e;
        }
        puVar6[0x12] = *puVar4;
        goto LAB_0ca456b4;
      }
    }
    return 1;
  }
  return uVar3;
LAB_0caafa58:
  if (*param_1 != 0) {
    FUN_0c1e80ec();
  }
  if (*(code **)(uVar10 + 0x2c) != (code *)0x0) {
    (**(code **)(uVar10 + 0x2c))(*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(uVar10 + 0x30))
    ;
  }
  if (*(code **)(uVar10 + 0x24) != (code *)0x0) {
    (**(code **)(uVar10 + 0x24))(*(undefined2 *)((int)param_1 + 6),0,*(undefined4 *)(uVar10 + 0x28))
    ;
  }
  uVar3 = FUN_0caaf2b4(0x2cd075e0);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd07678,*(undefined1 *)(*(int *)(uVar10 + 0x10) + 3));
  }
  FUN_0caaf930(param_1,uVar10);
  *(char *)((int)param_1 + 0x4b) = *(char *)((int)param_1 + 0x4b) + '\x01';
  if (*param_1 == 0) {
    uVar12 = param_1[10];
    uVar11 = *(uint *)(uVar12 + 4);
    uVar10 = *(uint *)(uVar11 + 4);
    uVar3 = 0;
    if (uVar12 != uVar11) goto LAB_0caafaa8;
  }
  else {
    FUN_0c1e80b8();
    uVar12 = param_1[10];
    uVar3 = *param_1;
    uVar11 = *(uint *)(uVar12 + 4);
    uVar10 = *(uint *)(uVar11 + 4);
    if (uVar11 == uVar12) {
      if (uVar3 != 0) {
        uVar3 = FUN_0c1e80ec();
      }
    }
    else {
LAB_0caafaa8:
      iVar2 = 0;
      do {
        uVar8 = uVar10;
        if ((*(byte *)(*(int *)(uVar11 + 0x10) + 2) & 0xf) == 3) {
          iVar2 = iVar2 + (uint)*(ushort *)(*(int *)(uVar11 + 0x10) + 4);
        }
        uVar10 = *(uint *)(uVar8 + 4);
        uVar11 = uVar8;
      } while (uVar8 != uVar12);
      if (uVar3 != 0) {
        uVar3 = FUN_0c1e80ec();
      }
      if (0xfff < iVar2) goto LAB_0caafad4;
    }
  }
  pcVar9 = (code *)param_1[4];
  if ((pcVar9 != (code *)0x0) && ((char)param_1[1] != '\0')) {
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[0x18] = 0;
    if (param_1[0x17] == 0) {
      uVar5 = 0;
    }
    else {
      FUN_0c1e7488();
      pcVar9 = (code *)param_1[4];
      uVar5 = (undefined1)param_1[1];
    }
    uVar3 = (*pcVar9)(*(undefined2 *)((int)param_1 + 6),uVar5);
  }
LAB_0caafad4:
  if (*(char *)((int)param_1 + 0x4b) == (char)(*(char *)(param_2 + 3) + '\x01')) {
    return uVar3;
  }
  goto LAB_0caaf9e2;
LAB_0ca456a6:
  puVar6 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
  goto LAB_0ca456b0;
  while (puVar4 != puVar7) {
LAB_0ca4569e:
    puVar6 = puVar7;
    puVar7 = (undefined4 *)*puVar6;
    if (puVar7 == (undefined4 *)0x0) goto LAB_0ca456a6;
  }
LAB_0ca456b0:
  *puVar6 = *puVar4;
LAB_0ca456b4:
  *puVar4 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(puVar4 + 2);
  return -iVar2;
}


