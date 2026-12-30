// FUN_0c3734d8 @ 0xc3734d8  (thumb)

void FUN_0c3734d8(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  int *piVar3;
  undefined1 unaff_r4;
  int *piVar4;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 uVar5;
  undefined4 uVar6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar7;
  
  piVar4 = piRam2010a784;
  if (!in_ZR && in_NG == in_OV) {
    func_0x0c4c8980();
    *(undefined1 *)unaff_r7 = 9;
    *(undefined1 *)(unaff_r7 + 2) = unaff_r4;
    *(undefined1 *)(unaff_r7 + 0x30) = 0x37;
    FUN_0c2297a0();
    piVar4 = piRam2010a784;
  }
  do {
    while( true ) {
      if (piVar4 == (int *)0x2010a788) {
        *unaff_r7 = 0;
        unaff_r7[1] = 0;
        unaff_r7[2] = 0;
        unaff_r7[3] = 0;
        FUN_0c141fe0(0);
        uVar5 = *unaff_r7;
        uVar6 = unaff_r7[1];
        uVar1 = FUN_0c3707b0();
        FUN_0c130d20(6,0x2cb72578,0x2cb723c4);
        FUN_0c31b064(0x2cb724a8,extraout_r1,uVar5,uVar6);
        FUN_0c31af80(0x2cb724c0,uVar1);
        FUN_0c372a5c(unaff_r5 + 0x18,0);
        FUN_0c372a5c(unaff_r5 + 0x18,1);
        FUN_0c130d20(6,0x2cb72594,0x2cb723c4);
        return;
      }
      if (((undefined4 *)piVar4[4] != (undefined4 *)0x0) &&
         (pcVar2 = (code *)**(undefined4 **)piVar4[4], pcVar2 != (code *)&UNK_0c426bc5)) {
        (*pcVar2)();
      }
      piVar3 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar3;
        piVar3 = (int *)*piVar4;
      } while (piVar3 != (int *)0x0);
    }
    do {
      piVar3 = (int *)piVar4[2];
      bVar7 = piVar4 == (int *)*piVar3;
      piVar4 = piVar3;
      if (bVar7) break;
      piVar4 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar4);
  } while( true );
}


