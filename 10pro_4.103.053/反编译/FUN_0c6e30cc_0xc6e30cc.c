// FUN_0c6e30cc @ 0xc6e30cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c6e30cc(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 in_r3;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r4;
  int *piVar8;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar9;
  
  if (puRam201098c8 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0ca4584c();
  *(undefined1 *)(puRam201098c8 + 0x2e) = 1;
  FUN_0ca458a8();
  while( true ) {
    FUN_0ca4584c(puRam201098c8);
    piVar8 = (int *)puRam201098c8[0xf];
    puVar2 = puRam201098c8 + 7;
    if (piVar8 == puRam201098c8 + 0xf) break;
    piVar5 = (int *)piVar8[1];
    *(int **)(*piVar8 + 4) = piVar5;
    *piVar5 = *piVar8;
    *piVar8 = 0;
    piVar8[1] = 0;
    FUN_0ca462ac(puVar2);
    FUN_0ca458a8(puRam201098c8);
    FUN_0ca57f88(piVar8);
  }
  FUN_0ca458a8(puRam201098c8);
  FUN_0c6e2d80();
  FUN_0ca46318(puRam201098c8 + 7);
  FUN_0ca46250(puRam201098c8 + 0xb);
  FUN_0ca4584c(puRam201098c8);
  puVar2 = puRam201098c8;
  *(undefined1 *)(puRam201098c8 + 0x2e) = 0;
  if (puVar2 == (undefined4 *)0x0) {
    uVar9 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0,in_r3,unaff_r7,in_lr);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,in_r3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar9);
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
  uVar7 = puVar2[2] & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar7) {
    return 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar4 = puVar2;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar7,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar4[0x12] = *puVar2;
  }
  else {
    if ((1 < (uint)puVar2[6]) || (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar6 = (undefined4 *)puVar4[0x12];
    if (puVar6 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar4 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar6,unaff_r7,in_lr);
    }
    else {
      if (puVar6 == puVar2) goto LAB_0ca456ce;
      do {
        puVar4 = puVar6;
        puVar6 = (undefined4 *)*puVar4;
        if (puVar6 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar2 != puVar6);
    }
    *puVar4 = *puVar2;
  }
  *puVar2 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(puVar2 + 2);
  return -iVar3;
}


