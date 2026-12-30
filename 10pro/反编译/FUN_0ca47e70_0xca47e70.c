// FUN_0ca47e70 @ 0xca47e70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca47e8a) */
/* WARNING: Removing unreachable block (ram,0x0ca47eb2) */

void FUN_0ca47e70(undefined4 param_1,uint param_2,uint param_3)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int unaff_r6;
  undefined1 *puVar8;
  uint unaff_r7;
  uint uVar9;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar10;
  
  uVar2 = (undefined2)unaff_r7;
  *(undefined2 *)(param_3 + 4) = uVar2;
  iVar6 = (uint)*(byte *)(unaff_r6 + 0x1e) << 2;
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(short *)(param_2 + 0x20) = (short)param_3 + -5;
  *(undefined2 *)(param_3 + 4) = uVar2;
  uVar4 = 0x1c;
LAB_0ca47ed4:
  do {
    if (param_3 != 0xac) {
      cVar7 = *(char *)(unaff_r7 + 0x1f);
LAB_0ca47edc:
      *(short *)(param_2 + 0x20) = (short)iVar6;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      uVar9 = unaff_r7;
      do {
        puVar8 = &stack0x000002c0;
        *(short *)(param_3 + 4) = (short)uVar9;
        while( true ) {
          uVar5 = param_2;
          param_2 = uVar5;
          unaff_r7 = uVar9;
          if (cVar7 == -0x30) goto LAB_0ca47ecc;
          sVar3 = (short)uVar9;
          *(short *)(param_3 + 4) = sVar3;
          *(short *)(uVar5 + 0x20) = (short)uVar4;
          *(short *)(param_3 + 4) = sVar3;
          if (puVar8 == (undefined1 *)0xffffff20) goto LAB_0ca47ecc;
          cVar7 = *(char *)(uVar9 + 0x1f);
          if (puVar8 == (undefined1 *)0xfffffe88) goto LAB_0ca47edc;
          cVar7 = *(char *)(uVar9 + 0x1f);
          *(short *)(uVar5 + 0x20) = (short)uVar4;
          *(short *)(param_3 + 4) = sVar3;
          if (puVar8 == (undefined1 *)0xfffffcfc) break;
          cVar7 = *(char *)(uVar9 + 0x1f);
          uVar4 = uVar4 - 0xe0;
          *(short *)(uVar5 + 0x20) = (short)iVar6;
          *(short *)(param_3 + 4) = sVar3;
          *(short *)(uVar5 - 0x6c) = (short)uVar4;
          *(short *)(param_3 + 4) = sVar3;
          param_2 = uVar5 - 0x154;
          if (param_2 == 0) break;
          iVar6 = iVar6 + -4;
          *(short *)(param_3 + 4) = sVar3;
          *(short *)(uVar5 - 0x134) = (short)uVar4;
          *(short *)(param_3 + 4) = sVar3;
          uVar4 = 0xad;
          *(short *)(param_3 + 4) = sVar3;
          *(short *)(uVar5 - 0x134) = (short)iVar6;
          *(short *)(param_3 + 4) = sVar3;
          *(undefined2 *)(uVar5 - 0x134) = 0xad;
          *(short *)(param_3 + 4) = sVar3 + -0x30;
          unaff_r7 = uVar9 - 0x94;
          if (unaff_r7 == 0) goto LAB_0ca47ecc;
          puVar8 = (undefined1 *)((uint)(byte)puVar8[0x236] * 0x4000);
          uVar2 = (undefined2)unaff_r7;
          *(undefined2 *)(param_3 + 4) = uVar2;
          *(undefined2 *)(uVar5 - 0x134) = 0xad;
          *(undefined2 *)(param_3 + 4) = uVar2;
          bVar1 = *(byte *)(uVar9 - 0x75);
          uVar4 = -unaff_r7;
          *(short *)(uVar5 - 0x134) = (short)uVar4;
          *(undefined2 *)(param_3 + 4) = uVar2;
          if (bVar1 == param_2) goto LAB_0ca47ed4;
          *(short *)(uVar5 - 0x134) = (short)iVar6;
          *(undefined2 *)(param_3 + 4) = uVar2;
          *(short *)(uVar5 - 0x134) = (short)(uVar4 | unaff_r7);
          *(undefined2 *)(param_3 + 4) = uVar2;
          uVar4 = (uVar4 | unaff_r7) & ~param_3;
          bVar10 = puVar8[0x1e] == '\x06';
          *(undefined2 *)(param_3 + 4) = uVar2;
          if (bVar10) goto LAB_0ca47ecc;
          cVar7 = *(char *)(uVar9 - 0x75);
          if (bVar10) goto LAB_0ca47edc;
          cVar7 = *(char *)(uVar9 - 0x75);
          uVar9 = unaff_r7;
          if (!bVar10) {
            *(short *)(uVar5 - 0x134) = (short)uVar4;
            *(undefined2 *)(param_3 + 4) = uVar2;
            *(undefined2 *)(param_3 + 4) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0ca47fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)();
            return;
          }
        }
      } while( true );
    }
LAB_0ca47ecc:
    while (param_2 == 0xe0) {
      *(short *)(param_3 + 4) = (short)unaff_r7;
      uRam00000100 = (undefined2)uVar4;
      *(short *)(param_3 + 4) = (short)unaff_r7;
    }
  } while( true );
}


