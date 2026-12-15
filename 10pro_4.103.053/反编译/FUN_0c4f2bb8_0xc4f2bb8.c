// FUN_0c4f2bb8 @ 0xc4f2bb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4f2bb8(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  
  iVar1 = *param_1;
  param_1[1] = iVar1;
  if (*(int *)(iVar1 + 0x10) != 0) {
    FUN_0c5149a0();
  }
  if (*(int *)(iVar1 + 0x2c) != 0) {
    FUN_0c5149a0(iVar1 + 0x1c);
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    FUN_0c5149a0(iVar1 + 0x38);
  }
  if (*(int *)(iVar1 + 100) != 0) {
    FUN_0c5149a0(iVar1 + 0x54);
  }
  if (*(int *)(iVar1 + 0x80) == 0) {
    return;
  }
  puVar9 = *(undefined4 **)(iVar1 + 0x7c);
  if (puVar9 != (undefined4 *)0x0) {
    puVar10 = puVar9 + 2;
    puVar8 = (undefined4 *)*puVar9;
    uVar3 = (uint)*(ushort *)((int)puVar9 + 0x1a);
    if (uVar3 == 0) goto LAB_0c514a30;
LAB_0c5149c2:
    uVar7 = 0;
    uVar2 = puVar10[3];
    do {
      while (((int)(uint)*(ushort *)(uVar2 + uVar7 * 8) >> 0xc != 5 ||
             (piVar5 = *(int **)(uVar2 + uVar7 * 8 + 4), piVar5 == (int *)0x0))) {
        uVar7 = uVar7 + 1;
        if (uVar3 <= (uVar7 & 0xffff)) goto LAB_0c514a0a;
      }
      if (*piVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar4 = *piVar5 + -1;
      *piVar5 = iVar4;
      if (iVar4 < 1) {
        FUN_0ca57f88(piVar5);
      }
      uVar3 = (uint)*(ushort *)((int)puVar10 + 0x12);
      uVar7 = uVar7 + 1;
      uVar2 = puVar10[3];
    } while ((uVar7 & 0xffff) < uVar3);
LAB_0c514a0a:
    FUN_0ca57f88();
    if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) goto LAB_0c514a40;
    while (FUN_0c9c1eac(puVar9,0x20), puVar9 = puVar8, puVar8 != (undefined4 *)0x0) {
      while( true ) {
        puVar10 = puVar9 + 2;
        puVar8 = (undefined4 *)*puVar9;
        uVar3 = (uint)*(ushort *)((int)puVar9 + 0x1a);
        if (uVar3 != 0) goto LAB_0c5149c2;
LAB_0c514a30:
        FUN_0ca57f88(puVar10[3]);
        if (-1 < (int)((uint)(byte)*puVar10 << 0x1f)) break;
LAB_0c514a40:
        FUN_0c9c1eac(puVar10[2],*puVar10 & 0xfffffffe);
        FUN_0c9c1eac(puVar9,0x20);
        puVar9 = puVar8;
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c514a5c;
      }
    }
  }
LAB_0c514a5c:
  iVar6 = 0;
  iVar4 = *(int *)(iVar1 + 0x78);
  *(undefined4 *)(iVar1 + 0x7c) = 0;
  if (iVar4 != 0) {
    do {
      *(undefined4 *)(*(int *)(iVar1 + 0x74) + iVar6 * 4) = 0;
      iVar6 = iVar6 + 1;
    } while (iVar4 != iVar6);
  }
  *(undefined4 *)(iVar1 + 0x80) = 0;
  return;
}


