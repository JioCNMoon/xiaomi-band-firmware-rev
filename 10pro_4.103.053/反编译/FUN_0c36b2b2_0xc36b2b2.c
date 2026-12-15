// FUN_0c36b2b2 @ 0xc36b2b2  (thumb)

void FUN_0c36b2b2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = *unaff_r4;
    uVar1 = *(undefined2 *)(unaff_r4 + 1);
    *param_1 = 0x200d3f60;
    param_1[1] = puRam200d3f64;
    param_1[2] = uVar2;
    *(undefined2 *)(param_1 + 3) = uVar1;
    *(undefined2 *)((int)param_1 + 0xe) = 0x17;
    *puRam200d3f64 = param_1;
    puRam200d3f64 = param_1;
    return;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  *(undefined4 *)(unaff_r7 + 0x20) = 0x2cc03994;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x24;
    FUN_0c9fbb04(6,0,*(undefined4 *)(unaff_r7 + 0x20),unaff_r7 + 4);
  }
  return;
}


