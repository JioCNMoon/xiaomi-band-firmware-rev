// FUN_0c86a280 @ 0xc86a280  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 * FUN_0c86a280(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  int *piVar6;
  undefined4 unaff_r7;
  
  iVar5 = *param_1;
  puVar2 = (undefined4 *)func_0x0c5967e8(0x2011687c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c597308(0x2011687c);
    while (puVar2 != (undefined4 *)0x0) {
      if (iVar5 == puVar2[1]) {
        piVar6 = (int *)*puVar2;
        piVar4 = piVar6;
        if (piVar6 == (int *)0x0) {
          return puVar2;
        }
        goto LAB_0c86a2bc;
      }
      puVar2 = (undefined4 *)func_0x0c597628(0x2011687c);
    }
  }
  return puVar2;
  while (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0) {
LAB_0c86a2bc:
    if ((code *)piVar4[0xf] != (code *)0x0) {
      (*(code *)piVar4[0xf])(piVar6,0x16,0);
      break;
    }
  }
  FUN_0c86a19c(piVar6,iVar5,0);
  if (*(char *)((int)piVar6 + 0x2d) == '\x04') {
    FUN_0c8f0d54(6,*(undefined2 *)((int)piVar6 + 0x16),(short)piVar6[5]);
    iVar5 = piVar6[0xe];
    piVar4 = piVar6;
    if (iVar5 != 0) {
      do {
        if ((code *)piVar4[0x1c] != (code *)0x0) {
          (*(code *)piVar4[0x1c])(piVar6);
          iVar5 = piVar6[0xe];
          break;
        }
        piVar4 = (int *)*piVar4;
      } while (piVar4 != (int *)0x0);
      func_0x0c597748(iVar5);
      piVar6[0xe] = 0;
    }
  }
  if ((0 < cRam201168e0) &&
     (iVar5 = cRam201168e0 + 0x3fffffff, piVar6 == *(int **)(iVar5 * 4 + 0x201168e4))) {
    cRam201168e0 = cRam201168e0 + -1;
    *(undefined4 *)(iVar5 * 4 + 0x201168e4) = 0;
  }
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc,1,0,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0xffffffff;
  }
  else {
    *puVar2 = 0x61;
    puVar2[1] = 1;
    puVar2[2] = 0;
    puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puRam200eb418;
      puVar3[2] = puVar2;
      *puVar3 = 0x200eb414;
      *puRam200eb418 = puVar3;
      puRam200eb418 = puVar3;
      if (cVar1 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return (undefined4 *)0x0;
    }
    FUN_0ca57f88(puVar2);
    puVar2 = (undefined4 *)0xfffffffe;
  }
  return puVar2;
}


