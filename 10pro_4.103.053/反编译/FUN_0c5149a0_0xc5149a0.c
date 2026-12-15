// FUN_0c5149a0 @ 0xc5149a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5149a0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  
  puVar8 = *(undefined4 **)(param_1 + 0xc);
  if (puVar8 != (undefined4 *)0x0) {
    puVar9 = puVar8 + 2;
    puVar7 = (undefined4 *)*puVar8;
    uVar2 = (uint)*(ushort *)((int)puVar8 + 0x1a);
    if (uVar2 == 0) goto LAB_0c514a30;
LAB_0c5149c2:
    uVar6 = 0;
    uVar1 = puVar9[3];
    do {
      while (((int)(uint)*(ushort *)(uVar1 + uVar6 * 8) >> 0xc != 5 ||
             (piVar4 = *(int **)(uVar1 + uVar6 * 8 + 4), piVar4 == (int *)0x0))) {
        uVar6 = uVar6 + 1;
        if (uVar2 <= (uVar6 & 0xffff)) goto LAB_0c514a0a;
      }
      if (*piVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar3 = *piVar4 + -1;
      *piVar4 = iVar3;
      if (iVar3 < 1) {
        FUN_0ca57f88(piVar4);
      }
      uVar2 = (uint)*(ushort *)((int)puVar9 + 0x12);
      uVar6 = uVar6 + 1;
      uVar1 = puVar9[3];
    } while ((uVar6 & 0xffff) < uVar2);
LAB_0c514a0a:
    FUN_0ca57f88();
    if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) goto LAB_0c514a40;
    while (FUN_0c9c1eac(puVar8,0x20), puVar8 = puVar7, puVar7 != (undefined4 *)0x0) {
      while( true ) {
        puVar9 = puVar8 + 2;
        puVar7 = (undefined4 *)*puVar8;
        uVar2 = (uint)*(ushort *)((int)puVar8 + 0x1a);
        if (uVar2 != 0) goto LAB_0c5149c2;
LAB_0c514a30:
        FUN_0ca57f88(puVar9[3]);
        if (-1 < (int)((uint)(byte)*puVar9 << 0x1f)) break;
LAB_0c514a40:
        FUN_0c9c1eac(puVar9[2],*puVar9 & 0xfffffffe);
        FUN_0c9c1eac(puVar8,0x20);
        puVar8 = puVar7;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c514a5c;
      }
    }
  }
LAB_0c514a5c:
  iVar5 = 0;
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar3 != 0) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 4) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar3 != iVar5);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


