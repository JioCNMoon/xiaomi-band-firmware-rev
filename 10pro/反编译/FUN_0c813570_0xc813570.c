// FUN_0c813570 @ 0xc813570  (thumb)

void FUN_0c813570(void)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  undefined2 *unaff_r6;
  int unaff_r7;
  int iStack00000000;
  
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    iStack00000000 = *(int *)(unaff_r7 + 0x20);
  }
  else {
    iStack00000000 = unaff_r7 + 0x19;
  }
  FUN_0c85475c(2,0x2cc9b94c,0x2cc9b93c,0x179);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  *unaff_r6 = 0;
  piVar4 = *(int **)(unaff_r7 + 8);
  if ((piVar4 != (int *)0x0) && (iVar2 = piVar4[1], piVar4[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar4 + 8))(piVar4);
    FUN_0c15ca60(piVar4);
  }
  puVar5 = *(uint **)(unaff_r7 + 0xc);
  if (puVar5 != (uint *)0x0) {
    puVar3 = *(uint **)(unaff_r7 + 0x10);
    if (puVar5 != puVar3) {
      do {
        while (puVar1 = puVar3 + -3, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar3[-1],*puVar1 & 0xfffffffe);
          puVar3 = puVar1;
          if (puVar5 == puVar1) goto LAB_0c813406;
        }
        puVar3 = puVar1;
      } while (puVar5 != puVar1);
LAB_0c813406:
      puVar3 = *(uint **)(unaff_r7 + 0xc);
    }
    *(uint **)(unaff_r7 + 0x10) = puVar5;
    FUN_0c688864(puVar3,*(int *)(unaff_r7 + 0x14) - (int)puVar3);
  }
  return;
}


