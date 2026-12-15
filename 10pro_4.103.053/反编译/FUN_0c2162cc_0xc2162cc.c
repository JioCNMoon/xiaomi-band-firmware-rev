// FUN_0c2162cc @ 0xc2162cc  (thumb)

undefined8 FUN_0c2162cc(int param_1)

{
  undefined4 *extraout_r1;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 *in_stack_00000004;
  
  piVar6 = (int *)*in_stack_00000004;
  puVar4 = (undefined4 *)in_stack_00000004[1];
  piVar9 = (int *)in_stack_00000004[2];
  puVar2 = (undefined4 *)in_stack_00000004[3];
  if (puVar4 < (undefined4 *)0xfffffff5) {
    if ((undefined4 *)0xfffffff4 < puVar2) {
      *piVar9 = *piVar9 + 1;
      if ((int)puVar4 + 0xbU < 0x12) goto code_r0x0c216308;
      goto LAB_0c216336;
    }
    if ((int)puVar4 + 0xbU < 0x12) goto LAB_0c216360;
    in_stack_00000004 = puVar2;
    lVar12 = CONCAT44(puVar4 + 0x1ffe0003,piVar6);
    if ((int)puVar2 + 0xbU < 0x12) goto code_r0x0c216484;
LAB_0c2163b4:
    lVar10 = lVar12;
    lVar12 = CONCAT44(puVar2 + 0x1ffe0003,piVar9);
    goto LAB_0c2163c2;
  }
  *piVar6 = *piVar6 + 1;
  if (puVar2 < (undefined4 *)0xfffffff5) {
LAB_0c216360:
    in_stack_00000004 = puVar2;
    if (0x11 < (int)puVar2 + 0xbU) {
      in_stack_00000004 = (undefined4 *)0x7;
    }
    switch(puVar4) {
    case (undefined4 *)0x0:
      lVar10 = FUN_0ca9d338(piVar6);
      if (in_stack_00000004 != (undefined4 *)0x0) {
        lVar12 = lVar10;
        if (in_stack_00000004 != (undefined4 *)0x7) {
          return 0x100000000;
        }
        goto LAB_0c2163b4;
      }
      break;
    case (undefined4 *)0x1:
      if (in_stack_00000004 != (undefined4 *)0x1) {
        return 0x100000000;
      }
      uVar7 = (uint)(piVar6 == piVar9);
      goto LAB_0c216350;
    case (undefined4 *)0x2:
    case (undefined4 *)0x3:
      uVar7 = (uint)(puVar4 == in_stack_00000004);
      goto LAB_0c216350;
    case (undefined4 *)0x7:
code_r0x0c216484:
      lVar10 = CONCAT44(puVar4 + 0x1ffe0003,piVar6);
      lVar12 = CONCAT44(puVar4 + 0x1ffe0003,piVar6);
      if (in_stack_00000004 == (undefined4 *)0x7) goto LAB_0c2163b4;
      if (in_stack_00000004 != (undefined4 *)0x0) goto LAB_0c216336;
      break;
    case (undefined4 *)0xfffffff9:
    case (undefined4 *)0xffffffff:
      goto LAB_0c216424;
    default:
      if (puVar4 < (undefined4 *)0xfffffff5) {
        return 0x100000000;
      }
      goto LAB_0c216424;
    }
LAB_0c21649c:
    lVar12 = FUN_0ca9d338(piVar9);
LAB_0c2163c2:
    uVar5 = (undefined4)((ulonglong)lVar12 >> 0x20);
    uVar3 = (undefined4)lVar12;
    uVar8 = (undefined4)((ulonglong)lVar10 >> 0x20);
    iVar1 = FUN_0ca9d940((int)lVar10,uVar8,(int)lVar10,uVar8);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca9d940(uVar3,uVar5,uVar3,uVar5);
      if (iVar1 != 0) {
        return 0x100000000;
      }
      uVar7 = (uint)(lVar12 == lVar10);
    }
    else {
      uVar7 = FUN_0ca9d940(uVar3,uVar5,uVar3,uVar5);
      if (uVar7 != 0) {
        uVar7 = 1;
      }
    }
    goto LAB_0c216350;
  }
  *piVar9 = *piVar9 + 1;
code_r0x0c216308:
  in_stack_00000004 = puVar2;
  switch(puVar4) {
  case (undefined4 *)0x0:
    lVar10 = FUN_0ca9d338(piVar6);
    in_stack_00000004 = (undefined4 *)((ulonglong)lVar10 >> 0x20);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c21649c;
    lVar12 = lVar10;
    if (puVar2 == (undefined4 *)0x7) goto LAB_0c2163b4;
LAB_0c216336:
    uVar7 = 0;
    goto LAB_0c21633a;
  case (undefined4 *)0x2:
  case (undefined4 *)0x3:
    uVar7 = (uint)(puVar4 == puVar2);
    goto LAB_0c21633a;
  case (undefined4 *)0x7:
    goto code_r0x0c216484;
  case (undefined4 *)0xfffffff8:
    if (puVar2 != (undefined4 *)0xfffffff8) goto LAB_0c216424;
    uVar7 = (uint)(piVar9 == piVar6);
    break;
  case (undefined4 *)0xfffffff9:
    if (puVar2 != (undefined4 *)0xfffffff9) goto LAB_0c216424;
    uVar11 = FUN_0c211a50(piVar6,piVar9);
    uVar7 = (uint)((int)uVar11 == 0);
    in_stack_00000004 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
    break;
  default:
    if ((undefined4 *)0xfffffff4 < puVar4) goto LAB_0c216424;
    goto LAB_0c216336;
  case (undefined4 *)0xffffffff:
    if (puVar2 != (undefined4 *)0xffffffff) goto LAB_0c216424;
    uVar7 = (uint)(piVar6 == piVar9);
  }
LAB_0c216428:
  iVar1 = *piVar6;
  *piVar6 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),in_stack_00000004,piVar6,puVar4);
    in_stack_00000004 = extraout_r1;
  }
LAB_0c21633a:
  if (((undefined4 *)0xfffffff4 < puVar2) && (iVar1 = *piVar9, *piVar9 = iVar1 + -1, iVar1 + -1 < 1)
     ) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),in_stack_00000004,piVar9,puVar2);
    return CONCAT44(1,uVar7);
  }
LAB_0c216350:
  return CONCAT44(1,uVar7);
LAB_0c216424:
  uVar7 = 0;
  goto LAB_0c216428;
}


