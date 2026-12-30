// FUN_0c812368 @ 0xc812368  (thumb)

void FUN_0c812368(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar4;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined2 in_r12;
  
  while( true ) {
    uVar1 = unaff_r5[1];
    uVar2 = unaff_r5[2];
    uVar3 = unaff_r5[3];
    puVar4 = unaff_r5 + 4;
    *unaff_r4 = *unaff_r5;
    unaff_r4[1] = uVar1;
    unaff_r4[2] = uVar2;
    unaff_r4[3] = uVar3;
    *(undefined2 *)((int)unaff_r5 + 0xe) = in_r12;
    unaff_r4 = unaff_r4 + 4;
    if (unaff_r9 == puVar4) break;
    unaff_r5 = puVar4;
    if (puVar4 == unaff_r4) {
      FUN_0c124180(0x2cc8eadc,0x2f5,0);
      unaff_r6[-2] = unaff_r4;
      if (unaff_r9 == unaff_r6) break;
      unaff_r4 = (undefined4 *)0x0;
      in_r12 = 0;
      unaff_r5 = unaff_r6;
    }
  }
  unaff_r6[-4] = unaff_r8;
  unaff_r6[-3] = unaff_r8;
  return;
}


