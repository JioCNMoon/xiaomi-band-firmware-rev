/* Sunday @ 0xc7f79b0 */

void Sunday(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int in_r3;
  int unaff_r7;
  int unaff_r9;
  int in_lr;
  
  piVar10 = *(int **)(in_r3 + 4);
  iVar9 = *piVar10;
  *(int *)(in_r3 + 4) = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 8) = in_r3;
  }
  piVar7 = *(int **)(in_r3 + 8);
  piVar10[2] = (int)piVar7;
  iVar9 = *piVar7;
  if (iVar9 == in_r3) {
    *piVar7 = (int)piVar10;
  }
  if (iVar9 != in_r3) {
    piVar7[1] = (int)piVar10;
  }
  *piVar10 = in_r3;
  *(int **)(in_r3 + 8) = piVar10;
  *(int *)(unaff_r9 + 0x17c) = *(int *)(unaff_r9 + 0x17c) + 1;
  *(undefined4 *)(in_lr + 0x10) = *(undefined4 *)(unaff_r7 + 8);
  *(undefined4 *)(in_lr + 0x14) = *(undefined4 *)(unaff_r7 + 4);
  func_0x0c1b89f0();
  puVar3 = puRam0c7f7894;
  *(undefined4 *)(unaff_r7 + 0x14) = 6;
  uVar1 = *(undefined1 *)(puVar3 + 1);
  *(undefined2 *)(unaff_r7 + 0x15) = *puVar3;
  *(undefined1 *)(unaff_r7 + 0x17) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x18) = 0;
  func_0x0c7f5df4();
  puVar4 = puRam0c7f789c;
  *(undefined4 *)(unaff_r7 + 0x14) = 0xc;
  uVar5 = *puVar4;
  *(undefined2 *)(unaff_r7 + 0x19) = *(undefined2 *)(puVar4 + 1);
  *(undefined4 *)(unaff_r7 + 0x15) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x1b) = 0;
  func_0x0c7f5df4();
  puVar4 = puRam0c7f78a4;
  *(undefined4 *)(unaff_r7 + 0x14) = 0xc;
  uVar5 = *puVar4;
  *(undefined2 *)(unaff_r7 + 0x19) = *(undefined2 *)(puVar4 + 1);
  *(undefined4 *)(unaff_r7 + 0x15) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x1b) = 0;
  func_0x0c7f5df4();
  puVar4 = puRam0c7f78ac;
  *(undefined4 *)(unaff_r7 + 0x14) = 0xe;
  uVar5 = *puVar4;
  uVar1 = *(undefined1 *)((int)puVar4 + 6);
  *(undefined2 *)(unaff_r7 + 0x19) = *(undefined2 *)(puVar4 + 1);
  *(undefined1 *)(unaff_r7 + 0x1b) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x15) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x1c) = 0;
  func_0x0c7f5df4();
  uVar5 = *puRam0c7f78b4;
  uVar1 = *(undefined1 *)(puRam0c7f78b4 + 1);
  *(undefined4 *)(unaff_r7 + 0x14) = 10;
  *(undefined1 *)(unaff_r7 + 0x19) = uVar1;
  *(undefined4 *)(unaff_r7 + 0x15) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0;
  func_0x0c7f5df4();
  puVar6 = (undefined4 *)func_0x0c6896b8(0x10);
  *(undefined4 *)(unaff_r7 + 0x18) = 0xe;
  puVar4 = puRam0c7f78dc;
  *(undefined1 *)((int)puVar6 + 0xe) = 0;
  *(undefined4 **)(unaff_r7 + 0x1c) = puVar6;
  uVar5 = *puVar4;
  uVar8 = puVar4[1];
  puVar6[2] = puVar4[2];
  uVar2 = *(undefined2 *)(puVar4 + 3);
  *(undefined4 *)(unaff_r7 + 0x14) = 0x11;
  *puVar6 = uVar5;
  puVar6[1] = uVar8;
  *(undefined2 *)(puVar6 + 3) = uVar2;
  func_0x0c7f5df4();
  func_0x0c6888b8(puVar6,0x10);
  *(undefined4 *)(unaff_r7 + 0x14) = 8;
  *(undefined4 *)(unaff_r7 + 0x15) = *puRam0c7f78c0;
  *(undefined1 *)(unaff_r7 + 0x19) = 0;
  func_0x0c7f5df4();
  puVar4 = puRam0c7f78e0;
  *(undefined4 *)(unaff_r7 + 0x14) = 0x10;
  uVar5 = puVar4[1];
  *(undefined4 *)(unaff_r7 + 0x15) = *puVar4;
  *(undefined4 *)(unaff_r7 + 0x19) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x1d) = 0;
  func_0x0c7f5df4();
  puVar4 = puRam0c7f78cc;
  *(undefined4 *)(unaff_r7 + 0x14) = 10;
  uVar5 = *puVar4;
  *(undefined1 *)(unaff_r7 + 0x19) = *(undefined1 *)(puVar4 + 1);
  *(undefined4 *)(unaff_r7 + 0x15) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0;
  func_0x0c7f5df4();
  puVar4 = puRam0c7f78d4;
  *(undefined1 *)(unaff_r7 + 0x1b) = 0;
  uVar5 = *puVar4;
  uVar2 = *(undefined2 *)(puVar4 + 1);
  *(undefined4 *)(unaff_r7 + 0x14) = 0xc;
  *(undefined4 *)(unaff_r7 + 0x15) = uVar5;
  *(undefined2 *)(unaff_r7 + 0x19) = uVar2;
  func_0x0c7f5df4();
  return;
}

