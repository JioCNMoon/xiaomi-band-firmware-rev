// FUN_0c4d5450 @ 0xc4d5450  (thumb)

void FUN_0c4d5450(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined2 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *in_r12;
  undefined4 *puVar7;
  undefined4 *in_lr;
  bool bVar8;
  
  *unaff_r4 = param_1;
  *(undefined1 *)((int)unaff_r4 + 3) = param_2;
  *(undefined1 *)((int)unaff_r4 + 5) = param_4;
  *(undefined1 *)(unaff_r4 + 3) = param_4;
  *(undefined1 *)((int)unaff_r4 + 7) = param_3;
  *(undefined1 *)(unaff_r4 + 4) = param_4;
  *(undefined1 *)((int)unaff_r4 + 9) = param_4;
  *(undefined1 *)(unaff_r4 + 5) = param_4;
  do {
    puVar7 = in_r12;
    puVar5 = unaff_r5;
    uVar1 = puVar7[1];
    uVar2 = puVar7[2];
    uVar3 = puVar7[3];
    *puVar5 = *puVar7;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    unaff_r5 = puVar5 + 4;
    in_r12 = puVar7 + 4;
  } while (puVar7 + 4 != in_lr);
  uVar1 = puVar7[5];
  uVar2 = puVar7[6];
  puVar6 = (undefined4 *)0x2cd297e8;
  puVar5[4] = puVar7[4];
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  puVar5 = (undefined4 *)((int)unaff_r4 + 0x59);
  do {
    puVar7 = puVar5;
    uVar1 = *puVar6;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    bVar8 = puVar6 != (undefined4 *)0x2cd29808;
    puVar6 = puVar6 + 4;
    *puVar7 = uVar1;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    uVar2 = uRam2cd29820;
    uVar1 = uRam2cd2981c;
    puVar5 = puVar7 + 4;
  } while (bVar8);
  puVar7[4] = *puVar6;
  puVar7[5] = uVar1;
  puVar7[6] = uVar2;
  *(undefined1 *)(unaff_r4 + 9) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x13) = 0;
  *(undefined1 *)(unaff_r4 + 10) = 0;
  *(undefined1 *)(unaff_r4 + 0xb) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x17) = 0;
  *(undefined1 *)(unaff_r4 + 0xc) = 0;
  uVar3 = uRam2cd2977c;
  uVar2 = uRam2cd29778;
  uVar1 = uRam2cd29774;
  *(undefined4 *)((int)unaff_r4 + 0x95) = uRam2cd29770;
  *(undefined4 *)((int)unaff_r4 + 0x99) = uVar1;
  uVar1 = uRam2cd29784;
  *(undefined4 *)((int)unaff_r4 + 0xa5) = uRam2cd29780;
  *(undefined2 *)((int)unaff_r4 + 0xf) = 0x101;
  *(undefined1 *)((int)unaff_r4 + 0x11) = 3;
  *(undefined1 *)((int)unaff_r4 + 0x15) = 2;
  *(int *)((int)unaff_r4 + 0x19) = (int)unaff_r4 + 0x95;
  *(undefined4 *)((int)unaff_r4 + 0x9d) = uVar2;
  *(undefined4 *)((int)unaff_r4 + 0xa1) = uVar3;
  *(undefined4 *)((int)unaff_r4 + 0xa9) = uVar1;
  return;
}


