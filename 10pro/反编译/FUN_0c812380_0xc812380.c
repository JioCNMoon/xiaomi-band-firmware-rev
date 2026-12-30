// FUN_0c812380 @ 0xc812380  (thumb)

void FUN_0c812380(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined2 in_r12;
  char in_ZR;
  
  do {
    puVar4 = unaff_r5;
    if (in_ZR != '\0') {
      FUN_0c124180(0x2cc8eadc,0x2f5,0);
      unaff_r6[-2] = unaff_r4;
      if (unaff_r9 == unaff_r6) {
LAB_0c812292:
        unaff_r6[-4] = unaff_r8;
        unaff_r6[-3] = unaff_r8;
        return;
      }
      unaff_r4 = (undefined4 *)0x0;
      in_r12 = 0;
      puVar4 = unaff_r6;
    }
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    unaff_r5 = puVar4 + 4;
    *unaff_r4 = *puVar4;
    unaff_r4[1] = uVar1;
    unaff_r4[2] = uVar2;
    unaff_r4[3] = uVar3;
    *(undefined2 *)((int)puVar4 + 0xe) = in_r12;
    unaff_r4 = unaff_r4 + 4;
    if (unaff_r9 == unaff_r5) goto LAB_0c812292;
    in_ZR = unaff_r5 == unaff_r4;
  } while( true );
}


