// FUN_0c8123a0 @ 0xc8123a0  (thumb)

void FUN_0c8123a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  
  uVar1 = FUN_0c124180(0x2cc8eb74);
  unaff_r6[-2] = uVar1;
  while (unaff_r9 != unaff_r6) {
    puVar4 = (undefined4 *)0x0;
    puVar5 = unaff_r6;
    do {
      uVar1 = puVar5[1];
      uVar2 = puVar5[2];
      uVar3 = puVar5[3];
      puVar6 = puVar5 + 4;
      *puVar4 = *puVar5;
      puVar4[1] = uVar1;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      *(undefined2 *)((int)puVar5 + 0xe) = 0;
      puVar4 = puVar4 + 4;
      if (unaff_r9 == puVar6) goto LAB_0c812292;
      puVar5 = puVar6;
    } while (puVar6 != puVar4);
    FUN_0c124180(0x2cc8eadc,0x2f5,0);
    unaff_r6[-2] = puVar4;
  }
LAB_0c812292:
  unaff_r6[-4] = unaff_r8;
  unaff_r6[-3] = unaff_r8;
  return;
}


