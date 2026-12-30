// FUN_0ca47fa8 @ 0xca47fa8  (thumb)

void FUN_0ca47fa8(uint param_1,uint param_2,uint param_3,short param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  char cVar5;
  uint unaff_r5;
  undefined1 *unaff_r6;
  uint uVar6;
  uint unaff_r7;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar7;
  
  do {
    bVar7 = unaff_r5 == 6;
    uVar3 = (undefined2)unaff_r7;
    *(undefined2 *)(param_3 + 4) = uVar3;
    if (bVar7) goto LAB_0ca47ecc;
    cVar5 = *(char *)(unaff_r7 + 0x1f);
    if (bVar7) goto LAB_0ca47edc;
    cVar5 = *(char *)(unaff_r7 + 0x1f);
    uVar4 = param_2;
    uVar6 = unaff_r7;
    if (!bVar7) {
      *(short *)(param_2 + 0x20) = (short)param_1;
      *(undefined2 *)(param_3 + 4) = uVar3;
      *(undefined2 *)(param_3 + 4) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x0ca47fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
LAB_0ca47eec:
    param_2 = uVar4;
    unaff_r7 = uVar6;
    if (cVar5 == -0x30) goto LAB_0ca47ecc;
    sVar2 = (short)uVar6;
    *(short *)(param_3 + 4) = sVar2;
    *(short *)(uVar4 + 0x20) = (short)param_1;
    *(short *)(param_3 + 4) = sVar2;
    if (unaff_r6 == (undefined1 *)0xffffff20) goto LAB_0ca47ecc;
    cVar5 = *(char *)(uVar6 + 0x1f);
    if (unaff_r6 == (undefined1 *)0xfffffe88) {
LAB_0ca47edc:
      *(short *)(param_2 + 0x20) = param_4;
      *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca47ee4:
      unaff_r6 = &stack0x000002c0;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      uVar4 = param_2;
      uVar6 = unaff_r7;
      goto LAB_0ca47eec;
    }
    cVar5 = *(char *)(uVar6 + 0x1f);
    *(short *)(uVar4 + 0x20) = (short)param_1;
    *(short *)(param_3 + 4) = sVar2;
    if (unaff_r6 == (undefined1 *)0xfffffcfc) goto LAB_0ca47ee4;
    cVar5 = *(char *)(uVar6 + 0x1f);
    param_1 = param_1 - 0xe0;
    *(short *)(uVar4 + 0x20) = param_4;
    *(short *)(param_3 + 4) = sVar2;
    *(short *)(uVar4 - 0x6c) = (short)param_1;
    *(short *)(param_3 + 4) = sVar2;
    param_2 = uVar4 - 0x154;
    if (param_2 == 0) goto LAB_0ca47ee4;
    param_4 = param_4 + -4;
    *(short *)(param_3 + 4) = sVar2;
    *(short *)(uVar4 - 0x134) = (short)param_1;
    *(short *)(param_3 + 4) = sVar2;
    param_1 = 0xad;
    *(short *)(param_3 + 4) = sVar2;
    *(short *)(uVar4 - 0x134) = param_4;
    *(short *)(param_3 + 4) = sVar2;
    *(undefined2 *)(uVar4 - 0x134) = 0xad;
    *(short *)(param_3 + 4) = sVar2 + -0x30;
    unaff_r7 = uVar6 - 0x94;
    if (unaff_r7 == 0) goto LAB_0ca47ecc;
    unaff_r6 = (undefined1 *)((uint)(byte)unaff_r6[0x236] * 0x4000);
    uVar3 = (undefined2)unaff_r7;
    *(undefined2 *)(param_3 + 4) = uVar3;
    *(undefined2 *)(uVar4 - 0x134) = 0xad;
    *(undefined2 *)(param_3 + 4) = uVar3;
    bVar1 = *(byte *)(uVar6 - 0x75);
    param_1 = -unaff_r7;
    *(short *)(uVar4 - 0x134) = (short)param_1;
    *(undefined2 *)(param_3 + 4) = uVar3;
    if (bVar1 == param_2) {
      while (param_3 == 0xac) {
LAB_0ca47ecc:
        while (param_2 == 0xe0) {
          *(short *)(param_3 + 4) = (short)unaff_r7;
          uRam00000100 = (undefined2)param_1;
          *(short *)(param_3 + 4) = (short)unaff_r7;
        }
      }
      cVar5 = *(char *)(unaff_r7 + 0x1f);
      goto LAB_0ca47edc;
    }
    *(short *)(uVar4 - 0x134) = param_4;
    *(undefined2 *)(param_3 + 4) = uVar3;
    *(short *)(uVar4 - 0x134) = (short)(param_1 | unaff_r7);
    *(undefined2 *)(param_3 + 4) = uVar3;
    param_1 = (param_1 | unaff_r7) & ~param_3;
    unaff_r5 = (uint)(byte)unaff_r6[0x1e];
  } while( true );
}


