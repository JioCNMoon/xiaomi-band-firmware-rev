// FUN_0c1b9a80 @ 0xc1b9a80  (thumb)

undefined8 FUN_0c1b9a80(int param_1)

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
      if ((int)puVar4 + 0xbU < 0x12) goto code_r0x0c1b9abc;
      goto LAB_0c1b9aea;
    }
    if ((int)puVar4 + 0xbU < 0x12) goto LAB_0c1b9b14;
    in_stack_00000004 = puVar2;
    lVar12 = CONCAT44(puVar4 + 0x1ffe0003,piVar6);
    if ((int)puVar2 + 0xbU < 0x12) goto code_r0x0c1b9c38;
LAB_0c1b9b68:
    lVar10 = lVar12;
    lVar12 = CONCAT44(puVar2 + 0x1ffe0003,piVar9);
    goto LAB_0c1b9b76;
  }
  *piVar6 = *piVar6 + 1;
  if (puVar2 < (undefined4 *)0xfffffff5) {
LAB_0c1b9b14:
    in_stack_00000004 = puVar2;
    if (0x11 < (int)puVar2 + 0xbU) {
      in_stack_00000004 = (undefined4 *)0x7;
    }
    switch(puVar4) {
    case (undefined4 *)0x0:
      lVar10 = FUN_0c67ddd8(piVar6);
      if (in_stack_00000004 != (undefined4 *)0x0) {
        lVar12 = lVar10;
        if (in_stack_00000004 != (undefined4 *)0x7) {
          return 0x100000000;
        }
        goto LAB_0c1b9b68;
      }
      break;
    case (undefined4 *)0x1:
      if (in_stack_00000004 != (undefined4 *)0x1) {
        return 0x100000000;
      }
      uVar7 = (uint)(piVar6 == piVar9);
      goto FUN_0c1b9b04;
    case (undefined4 *)0x2:
    case (undefined4 *)0x3:
      uVar7 = (uint)(puVar4 == in_stack_00000004);
      goto FUN_0c1b9b04;
    case (undefined4 *)0x7:
code_r0x0c1b9c38:
      lVar10 = CONCAT44(puVar4 + 0x1ffe0003,piVar6);
      lVar12 = CONCAT44(puVar4 + 0x1ffe0003,piVar6);
      if (in_stack_00000004 == (undefined4 *)0x7) goto LAB_0c1b9b68;
      if (in_stack_00000004 != (undefined4 *)0x0) goto LAB_0c1b9aea;
      break;
    case (undefined4 *)0xfffffff9:
    case (undefined4 *)0xffffffff:
      goto LAB_0c1b9bd8;
    default:
      if (puVar4 < (undefined4 *)0xfffffff5) {
        return 0x100000000;
      }
      goto LAB_0c1b9bd8;
    }
code_r0x0c1b9c50:
    lVar12 = FUN_0c67ddd8(piVar9);
LAB_0c1b9b76:
    uVar5 = (undefined4)((ulonglong)lVar12 >> 0x20);
    uVar3 = (undefined4)lVar12;
    uVar8 = (undefined4)((ulonglong)lVar10 >> 0x20);
    iVar1 = FUN_0c67e3e0((int)lVar10,uVar8,(int)lVar10,uVar8);
    if (iVar1 == 0) {
      iVar1 = FUN_0c67e3e0(uVar3,uVar5,uVar3,uVar5);
      if (iVar1 != 0) {
        return 0x100000000;
      }
      uVar7 = (uint)(lVar12 == lVar10);
    }
    else {
      uVar7 = FUN_0c67e3e0(uVar3,uVar5,uVar3,uVar5);
      if (uVar7 != 0) {
        uVar7 = 1;
      }
    }
    goto FUN_0c1b9b04;
  }
  *piVar9 = *piVar9 + 1;
code_r0x0c1b9abc:
  in_stack_00000004 = puVar2;
  switch(puVar4) {
  case (undefined4 *)0x0:
    lVar10 = FUN_0c67ddd8(piVar6);
    in_stack_00000004 = (undefined4 *)((ulonglong)lVar10 >> 0x20);
    if (puVar2 == (undefined4 *)0x0) goto code_r0x0c1b9c50;
    lVar12 = lVar10;
    if (puVar2 == (undefined4 *)0x7) goto LAB_0c1b9b68;
LAB_0c1b9aea:
    uVar7 = 0;
    goto LAB_0c1b9aee;
  case (undefined4 *)0x2:
  case (undefined4 *)0x3:
    uVar7 = (uint)(puVar4 == puVar2);
    goto LAB_0c1b9aee;
  case (undefined4 *)0x7:
    goto code_r0x0c1b9c38;
  case (undefined4 *)0xfffffff8:
    if (puVar2 != (undefined4 *)0xfffffff8) goto LAB_0c1b9bd8;
    uVar7 = (uint)(piVar9 == piVar6);
    break;
  case (undefined4 *)0xfffffff9:
    if (puVar2 != (undefined4 *)0xfffffff9) goto LAB_0c1b9bd8;
    uVar11 = FUN_0c1b53fc(piVar6,piVar9);
    uVar7 = (uint)((int)uVar11 == 0);
    in_stack_00000004 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
    break;
  default:
    if ((undefined4 *)0xfffffff4 < puVar4) goto LAB_0c1b9bd8;
    goto LAB_0c1b9aea;
  case (undefined4 *)0xffffffff:
    if (puVar2 != (undefined4 *)0xffffffff) goto LAB_0c1b9bd8;
    uVar7 = (uint)(piVar6 == piVar9);
  }
code_r0x0c1b9bdc:
  iVar1 = *piVar6;
  *piVar6 = iVar1 + -1;
  if (iVar1 + -1 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),in_stack_00000004,piVar6,puVar4);
    in_stack_00000004 = extraout_r1;
  }
LAB_0c1b9aee:
  if (((undefined4 *)0xfffffff4 < puVar2) && (iVar1 = *piVar9, *piVar9 = iVar1 + -1, iVar1 + -1 < 1)
     ) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),in_stack_00000004,piVar9,puVar2);
    return CONCAT44(1,uVar7);
  }
FUN_0c1b9b04:
  return CONCAT44(1,uVar7);
LAB_0c1b9bd8:
  uVar7 = 0;
  goto code_r0x0c1b9bdc;
}


