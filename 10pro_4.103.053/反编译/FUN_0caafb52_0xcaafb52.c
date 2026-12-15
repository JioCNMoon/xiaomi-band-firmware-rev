// FUN_0caafb52 @ 0xcaafb52  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0caafb52(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar8;
  
  if (*param_1 == 0) {
    piVar7 = (int *)param_3[1];
    if (param_3 == piVar7) {
      return 0;
    }
LAB_0caafb68:
    while (uVar5 = (uint)*(ushort *)(piVar7 + 2), (int)uVar5 <= param_2) {
      param_2 = param_2 - uVar5;
      iVar2 = *piVar7;
      *(int *)piVar7[1] = iVar2;
      *(int *)(iVar2 + 4) = piVar7[1];
      *piVar7 = 0;
      piVar7[1] = 0;
      FUN_0c914ef4(piVar7);
      piVar7 = (int *)((int *)param_1[0xb])[1];
      if (((int *)param_1[0xb] == piVar7) || (param_2 == 0)) goto LAB_0caafb7e;
    }
    *(short *)(piVar7 + 2) = (short)(uVar5 - param_2);
    func_0x0cbbb388((int)piVar7 + 10,(int)piVar7 + 10 + param_2,uVar5 - param_2 & 0xffff,piVar7,
                    param_4);
  }
  else {
    FUN_0c1e80b8();
    piVar7 = (int *)((int *)param_1[0xb])[1];
    if ((int *)param_1[0xb] != piVar7) goto LAB_0caafb68;
  }
LAB_0caafb7e:
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  if (puVar3 == (undefined4 *)0x0) {
    iVar2 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5);
    return iVar2;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar8 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,param_4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar8);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((puVar3[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = puVar3[2] & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = puVar3;
    puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar4[0x12] = *puVar3;
  }
  else {
    if ((1 < (uint)puVar3[6]) || (-1 < (int)((uint)*(byte *)(puVar3 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar6 = (undefined4 *)puVar4[0x12];
    if (puVar6 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar4 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar6 == puVar3) goto LAB_0ca456ce;
      do {
        puVar4 = puVar6;
        puVar6 = (undefined4 *)*puVar4;
        if (puVar6 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar3 != puVar6);
    }
    *puVar4 = *puVar3;
  }
  *puVar3 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(puVar3 + 2);
  return -iVar2;
}


