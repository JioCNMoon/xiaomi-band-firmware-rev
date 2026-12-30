// FUN_0c3734e8 @ 0xc3734e8  (thumb)

void FUN_0c3734e8(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  int *piVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  
  do {
    if (((undefined4 *)unaff_r4[4] != (undefined4 *)0x0) &&
       (pcVar2 = (code *)**(undefined4 **)unaff_r4[4], pcVar2 != (code *)&UNK_0c426bc5)) {
      (*pcVar2)();
    }
    piVar3 = (int *)unaff_r4[1];
    if ((int *)unaff_r4[1] == (int *)0x0) {
      do {
        piVar3 = (int *)unaff_r4[2];
        bVar6 = unaff_r4 == (int *)*piVar3;
        unaff_r4 = piVar3;
        if (bVar6) break;
        unaff_r4 = (int *)piVar3[2];
      } while (piVar3 != (int *)*unaff_r4);
    }
    else {
      do {
        unaff_r4 = piVar3;
        piVar3 = (int *)*unaff_r4;
      } while (piVar3 != (int *)0x0);
    }
    if (unaff_r4 == unaff_r8) {
      *unaff_r7 = 0;
      *(undefined4 *)(unaff_r6 + 4) = 0;
      *(undefined4 *)(unaff_r6 + 8) = 0;
      *(undefined4 *)(unaff_r6 + 0xc) = 0;
      FUN_0c141fe0(0);
      uVar4 = *unaff_r7;
      uVar5 = unaff_r7[1];
      uVar1 = FUN_0c3707b0();
      FUN_0c130d20(6,0x2cb72578,0x2cb723c4);
      FUN_0c31b064(0x2cb724a8,extraout_r1,uVar4,uVar5);
      FUN_0c31af80(0x2cb724c0,uVar1);
      FUN_0c372a5c(unaff_r5 + 0x18,0);
      FUN_0c372a5c(unaff_r5 + 0x18,1);
      FUN_0c130d20(6,0x2cb72594,0x2cb723c4);
      return;
    }
  } while( true );
}


