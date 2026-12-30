// FUN_0c3734c8 @ 0xc3734c8  (thumb)

void FUN_0c3734c8(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  int *piVar3;
  int unaff_r4;
  int *piVar4;
  undefined4 *unaff_r7;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char in_ZR;
  bool bVar8;
  
  if (in_ZR == '\0') {
    if (unaff_r4 == 1) {
      iVar5 = *(int *)(param_1 + 0x14);
      piVar4 = piRam2010a784;
      if (0 < iVar5) {
        func_0x0c4c8980();
        *(undefined1 *)unaff_r7 = 9;
        *(undefined1 *)(unaff_r7 + 2) = 1;
        *(undefined1 *)(unaff_r7 + 0x30) = 0x37;
        FUN_0c2297a0(iVar5);
        piVar4 = piRam2010a784;
      }
joined_r0x0c3734e6:
      if (piVar4 != (int *)0x2010a788) {
        if (((undefined4 *)piVar4[4] != (undefined4 *)0x0) &&
           (pcVar2 = (code *)**(undefined4 **)piVar4[4], pcVar2 != (code *)&UNK_0c426bc5)) {
          (*pcVar2)();
        }
        piVar3 = (int *)piVar4[1];
        if ((int *)piVar4[1] == (int *)0x0) {
          do {
            piVar3 = (int *)piVar4[2];
            bVar8 = piVar4 == (int *)*piVar3;
            piVar4 = piVar3;
            if (bVar8) break;
            piVar4 = (int *)piVar3[2];
          } while (piVar3 != (int *)*piVar4);
        }
        else {
          do {
            piVar4 = piVar3;
            piVar3 = (int *)*piVar4;
          } while (piVar3 != (int *)0x0);
        }
        goto joined_r0x0c3734e6;
      }
      *unaff_r7 = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      FUN_0c141fe0(0);
      uVar6 = *unaff_r7;
      uVar7 = unaff_r7[1];
      uVar1 = FUN_0c3707b0();
      FUN_0c130d20(6,0x2cb72578,0x2cb723c4);
      FUN_0c31b064(0x2cb724a8,extraout_r1,uVar6,uVar7);
      FUN_0c31af80(0x2cb724c0,uVar1);
      FUN_0c372a5c(param_1 + 0x18,0);
      FUN_0c372a5c(param_1 + 0x18,1);
      FUN_0c130d20(6,0x2cb72594,0x2cb723c4);
    }
  }
  else {
    FUN_0c36fde4();
    FUN_0c130d20(6,0x2cb72568,0x2cb723c4);
  }
  return;
}


