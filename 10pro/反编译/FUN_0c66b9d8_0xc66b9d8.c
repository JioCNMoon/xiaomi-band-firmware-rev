// FUN_0c66b9d8 @ 0xc66b9d8  (thumb)

undefined4 FUN_0c66b9d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint uVar5;
  undefined4 *in_r12;
  
  if ((uint)((int)in_r12 - param_4) < 3) {
    puVar1 = (undefined1 *)(param_1 + 0xd);
    puVar2 = unaff_r4;
    do {
      puVar3 = (undefined4 *)((int)puVar2 + 1);
      puVar1 = puVar1 + 1;
      *puVar1 = *(undefined1 *)puVar2;
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)((int)unaff_r4 + unaff_r5));
  }
  else {
    uVar5 = unaff_r5 & 0xfc;
    puVar2 = in_r12;
    puVar3 = unaff_r4;
    do {
      puVar4 = puVar3 + 1;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + 1;
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)((int)unaff_r4 + uVar5));
    if (unaff_r5 != uVar5) {
      *(undefined1 *)((int)in_r12 + (unaff_r5 & 0xfffffffc)) =
           *(undefined1 *)((int)unaff_r4 + (unaff_r5 & 0xfffffffc));
      if ((int)(uVar5 + 1) < (int)unaff_r5) {
        *(undefined1 *)((int)in_r12 + uVar5 + 1) = *(undefined1 *)((int)unaff_r4 + uVar5 + 1);
        if ((int)(uVar5 + 2) < (int)unaff_r5) {
          *(undefined1 *)((int)in_r12 + uVar5 + 2) = *(undefined1 *)((int)unaff_r4 + uVar5 + 2);
          *(short *)(param_1 + 2) = (short)unaff_r5 + *(short *)(param_1 + 2);
          goto LAB_0c66b9fa;
        }
      }
    }
  }
  *(short *)(param_1 + 2) = (short)unaff_r5 + *(short *)(param_1 + 2);
LAB_0c66b9fa:
  FUN_0c66d788();
  return 0;
}


