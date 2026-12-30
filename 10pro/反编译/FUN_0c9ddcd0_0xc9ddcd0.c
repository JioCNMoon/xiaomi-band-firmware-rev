// FUN_0c9ddcd0 @ 0xc9ddcd0  (thumb)

void FUN_0c9ddcd0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r5;
  int unaff_r6;
  int iVar10;
  int iVar11;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char in_lr;
  
  do {
    *(char *)(param_2 + 0x13) = (char)param_3;
    *(char *)(param_2 + 0x1a) = (char)*(undefined4 *)(unaff_r4 + 0xc0);
    *(char *)(param_2 + 0x1b) = (char)*(undefined4 *)(unaff_r4 + 0xbc);
    iVar5 = *(byte *)(unaff_r4 + 0x88) - 2;
    uVar2 = (undefined1)unaff_r7;
    switch(iVar5) {
    case 0:
      *(char *)(unaff_r6 + 0x15) = (char)iVar5;
      *(int *)(unaff_r5 + 0x54) = unaff_r4;
      iVar7 = unaff_r4 * 2;
      *(char *)(iVar7 + 0xc) = (char)unaff_r5;
      iVar10 = iRam0000007e;
      *(undefined4 *)(iVar7 + 0x44) = 0x3a;
      *(undefined1 *)(iVar7 + 0x10) = 100;
      *(int *)(iVar7 + 0x54) = unaff_r7;
      *(char *)(unaff_r6 + 0x15) = (char)iVar10;
      *(char *)(unaff_r6 + 0x15) = (char)iVar5;
      iVar6 = *(int *)(iVar7 + 0x24);
      *(undefined4 *)(iVar7 + 0x34) = 0x3a;
      iVar10 = unaff_r6 * 2;
      *(char *)(iVar10 + 0xc) = (char)*(undefined4 *)(iVar7 + 100);
      iVar5 = iRam0000007e;
      *(undefined4 *)(iVar10 + 0x44) = 0x3a;
      *(undefined1 *)(iVar10 + 0x10) = 100;
      *(undefined4 *)(unaff_r6 + 0x14) = 0x6f;
      *(char *)(unaff_r6 + 0xd) = (char)iVar6;
      *(char *)(unaff_r6 + 0x15) = (char)iVar5;
      iVar11 = *(int *)(iVar10 + 100) * 2;
      iVar7 = *(int *)(*(int *)(iVar10 + 100) + 0x74);
      *(char *)(iVar10 + 0x15) = (char)iVar10;
      *(int *)(iVar7 + 0x54) = iVar10;
      *(int *)(iVar5 + 0x14) = iVar11;
      *(int *)(iVar7 + 0x54) = iVar7;
      *(char *)(iVar10 + 0xc) = (char)iVar7;
      iVar5 = iRam0000007e;
      pcRam00000078 = (code *)iVar11;
      *(undefined4 *)(iVar10 + 0x44) = 0x3a;
      *(undefined1 *)(iVar10 + 0x10) = 100;
      *(int *)(iVar10 + 0x54) = unaff_r7;
      *(char *)(iVar11 + 0x15) = (char)iVar5;
      iVar5 = iRam000000ae;
      uRam0000004b = uVar2;
      *(char *)(iVar10 + 0x15) = (char)iVar10;
      *(int *)(iVar5 + 0x54) = iVar10;
      iVar5 = *(int *)(iVar10 + 0x60);
      iVar7 = unaff_r6 * 4;
      *(char *)(iVar11 + 0x15) = (char)*(undefined4 *)(iVar10 + 0x54);
      *(undefined1 *)(iVar7 + 0x11) = uVar2;
      *(int *)(iVar10 + 0x54) = iVar10;
      unaff_r6 = iVar11 + 0xc9ddcf4;
      iVar10 = *(int *)(iVar10 + 0x14);
      *(int *)(unaff_r6 * 2 + 0x54) = unaff_r6 * 2;
      *(int *)(iVar7 + 0x74) = unaff_r7;
      iVar5 = *(int *)(iVar5 + 100);
      *(char *)(iVar6 + 1) = (char)iVar7;
      iVar7 = *(int *)(iVar7 + 0x74);
      *(int *)(iVar7 + 0x44) = iVar10;
      *(int *)(iVar11 + 0xc9ddd48) = iVar6;
      *(int *)(iVar5 + 0x54) = iVar10;
      *(char *)(iVar7 + 9) = (char)iVar10;
      *(int *)(iVar10 + 0x54) = iVar7;
      *(int *)(iVar11 + 0xc9ddd48) = unaff_r6;
      iVar6 = *(int *)(iVar10 + 0xe0);
      uVar3 = (undefined1)unaff_r6;
      *(undefined1 *)(iVar6 + 0x11) = uVar3;
      *(int *)(iVar10 + 0xc0) = iVar7;
      *(int *)(iVar11 + 0xc9ddd48) = unaff_r6;
      iVar5 = iVar10 + 0xd8;
      *(int *)(iVar10 + 0xec) = iVar6;
      *(int *)(iVar10 + 300) = iVar7;
      *(int *)(iVar11 + 0xc9ddd48) = unaff_r6;
      iVar6 = *(int *)(iVar10 + 0x14c);
      *(undefined1 *)(iVar6 + 0x11) = uVar3;
      *(int *)(iVar10 + 300) = iVar7;
      *(int *)(iVar11 + 0xc9ddd48) = unaff_r6;
      *(int *)(iVar10 + 0xec) = iVar6;
      *(int *)(iVar10 + 300) = iVar7;
      *(int *)(iVar11 + 0xc9ddd48) = unaff_r6;
      iVar6 = *(int *)(iVar10 + 0x14c);
      *(undefined1 *)(iVar6 + 0x11) = uVar3;
      *(int *)(iVar10 + 300) = iVar7;
      *(int *)(iVar11 + 0xc9ddd48) = unaff_r6;
      *(int *)(iVar10 + 0xec) = iVar6;
      iVar10 = *(int *)(iVar10 + 0x14c);
      *(short *)(iVar10 + iVar6) = (short)unaff_r7;
      *(int *)(iVar11 + 0xc9ddd08) = iVar10;
      iVar10 = *(int *)(iVar11 + 0xc9ddd08) << 1;
      *(char *)(iVar11 + 0xc9ddcf5) = (char)iVar6;
      *(int *)(*(int *)(iVar6 + 0x74) + 0x44) = iVar5;
      iVar6 = *(int *)(unaff_r7 * 2 + 0x14);
      *(int *)(iVar11 + 0xc9ddd08) = iVar10;
      iVar7 = iVar6 * 2;
      *(undefined1 *)(iVar6 + 9) = uVar2;
      *(undefined1 *)(iVar7 + 0x15) = uVar2;
      *(undefined1 *)(iVar7 + 0xd) = (char)iVar5;
      *(int *)(iVar6 + 0x24) = iVar5;
      *(int *)(iVar7 + 0x54) = iVar6;
      *(char *)(iVar6 + 0xc) = (char)iVar7;
      *(undefined1 *)(iVar6 + 9) = uVar2;
      uRam00000047 = (char)iVar5;
      uRam0000004f = uVar2;
      *(int *)(iVar6 + 0x24) = iVar5;
      iRam0000008e = iVar6;
      *(char *)(iVar6 + 0xc) = in_lr + 'd';
      uVar3 = (undefined1)iVar6;
      *(undefined1 *)(iVar11 + 0xc9ddcfd) = uVar3;
      *(undefined1 *)(iVar11 + 0xc9ddcfd) = uVar3;
      *(int *)(iVar6 + 0x14) = iVar10;
      *(int *)(iVar11 + 0xc9ddd48) = iVar6;
      iVar5 = iRam00000094;
      param_4 = unaff_r6 * 2;
      *(undefined1 *)(iVar6 + 0x15) = uVar3;
      *(int *)(iVar5 + 0x54) = iVar6;
      cVar4 = pcRam00000078._3_1_;
      iVar5 = CONCAT13((undefined1)iRam0000007e,CONCAT21(uRam0000007c,pcRam00000078._3_1_));
      *(int *)(iVar11 + 0xc9ddd08) = param_4;
      *(char *)(iVar5 + 0xc) = cVar4 << 1;
      unaff_r5 = iRam000000ae;
      *(char *)(iVar5 + 0x15) = cVar4;
      *(int *)(unaff_r5 + 0x54) = iVar5;
      *(int *)(iVar11 + 0xc9ddd08) = param_4;
      param_2 = iRam0000009e;
      unaff_r4 = (int)pcRam00000078;
    case 3:
      param_1 = 0x65;
      *(char *)(unaff_r6 + 0x11) = (char)param_4;
    case 1:
      iVar5 = *(int *)(unaff_r6 + 0x14);
      *(int *)(unaff_r5 + 0x74) = unaff_r6;
      *(char *)(unaff_r4 + 0x10) = (char)param_1;
      *(char *)(unaff_r6 + 0x15) = (char)iVar5;
      *(int *)(unaff_r5 + 0x34) = unaff_r6;
      *(char *)(unaff_r4 + 0x11) = (char)param_2;
      *(int *)(unaff_r4 + 0x44) = unaff_r5;
      *(char *)(unaff_r4 + 0xc) = (char)unaff_r5;
      *(char *)(unaff_r4 + 0xc) = (char)unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x44) = 0x3a;
      *(undefined1 *)(unaff_r4 + 0x10) = 100;
      unaff_r6 = *(int *)(unaff_r4 + 0x14);
      *(undefined4 *)(iRam0000007e + 0x30) = 0x6f;
      unaff_r4 = iRam000000ae;
      *(undefined4 *)(unaff_r6 + 0x44) = 0x3a;
      *(undefined1 *)(unaff_r4 + 4) = 0x6f;
      *(int *)(unaff_r6 + 0x14) = unaff_r4;
      *(char *)(unaff_r4 + 0xc) = (char)*(undefined4 *)(unaff_r6 + 0x74);
      param_2 = iRam0000007e;
      unaff_r5 = 0x3a;
      *(undefined4 *)(unaff_r4 + 0x44) = 0x3a;
      *(undefined1 *)(unaff_r4 + 0x10) = 100;
    case 2:
      *(undefined1 *)(unaff_r6 + 9) = 0x6f;
      *(int *)(unaff_r5 + 0x34) = unaff_r7;
      *(char *)(unaff_r4 + 0xd) = (char)unaff_r5;
      *(char *)(unaff_r6 + 0x15) = (char)param_2;
      *(undefined1 *)(unaff_r5 + 0x11) = uVar2;
      *(int *)(unaff_r6 + 0x54) = iVar5;
      *(char *)(unaff_r6 + 1) = (char)param_4;
      *(char *)(unaff_r4 + 0xc) = (char)unaff_r5;
      iVar10 = iRam0000007e;
      *(undefined4 *)(unaff_r4 + 0x44) = 0x3a;
      *(undefined1 *)(unaff_r4 + 0x10) = 100;
      *(char *)(iRam0000008e + 0x11) = (char)iVar10;
      *(undefined1 *)(unaff_r4 + 8) = 0x6f;
      *(char *)(unaff_r4 + 5) = (char)iRam0000008e;
      *(char *)(unaff_r4 + 0xc) = (char)iRam0000008e;
      *(int *)(unaff_r4 + 100) = unaff_r4;
      *(int *)(unaff_r4 + 0x54) = unaff_r7;
      uVar8 = *(uint *)(unaff_r6 + 0x14);
      *(int *)(uVar8 + 0x14) = unaff_r6;
      *(uint *)(uVar8 + 0x44) = uVar8;
      cVar4 = (char)iVar5;
      *(char *)(unaff_r6 + 0xd) = cVar4;
      *(undefined4 *)(uVar8 + 0x60) = 0x78;
      iRam0000009e = *(undefined4 *)(uVar8 + 0x14);
      uVar9 = uVar8 >> 9;
      *(undefined1 *)(uVar9 + 0xc) = 0x3a;
      UNRECOVERED_JUMPTABLE = *(code **)(uVar9 + 0x44);
      iRam0000008e = unaff_r6;
      *(int *)(uVar9 + 0x74) = iRam0000009e;
      uVar8 = uVar8 >> 0x12;
      *(undefined1 *)(uVar8 + 0xc) = 0x20;
      pcRam00000078 = UNRECOVERED_JUMPTABLE;
      *(undefined4 *)(uVar8 + 0x44) = 0x3a;
      *(undefined1 *)(uVar8 + 0x10) = 100;
      *(undefined4 *)(UNRECOVERED_JUMPTABLE + 0x14) = 0x6f;
      UNRECOVERED_JUMPTABLE[0xd] = (code)(cVar4 + '\x19');
      *(char *)(uVar8 + 0x15) = cVar4 + '\x19';
      *(char *)(uVar8 + 0x11) = (char)uVar8;
      *(undefined1 *)(uVar8 + 0xc) = 0x20;
      *(char *)(uVar8 + 0x15) = (char)((int)UNRECOVERED_JUMPTABLE << 1);
      UNRECOVERED_JUMPTABLE[9] = (code)(cVar4 + -0x4c);
      *(undefined1 *)(uVar8 + 0x10) = 100;
      *(undefined4 *)(uVar8 + 0x14) = 0x20;
      iVar5 = *(int *)(UNRECOVERED_JUMPTABLE + 0x44);
      *(char *)(uVar8 + 0x15) = (char)iVar5;
      *(char *)(uVar8 + 0x11) = (char)uVar8;
      iRam000000dd = unaff_r7;
                    /* WARNING: Could not recover jumptable at 0x0ca9df0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0x79,0x20617372,iVar5 + -0x65,(int)UNRECOVERED_JUMPTABLE << 1);
      return;
    default:
      *(undefined2 *)(param_2 + 0x22) = 0;
    }
    while( true ) {
      param_1 = param_1 + 1;
      do {
        unaff_r4 = param_4;
        param_4 = *(int *)(unaff_r4 + 0xe8) + -0xe4;
        if (unaff_r4 + 0xe4 == unaff_r6) {
          if (0 < unaff_r9) {
            iVar5 = 0;
            iVar10 = unaff_r8;
            do {
              FUN_0c9dd928(iVar10);
              iVar10 = iVar10 + 0x24;
              bVar1 = iVar5 < unaff_r5;
              iVar5 = iVar5 + 1;
            } while (bVar1);
          }
          *(int *)(unaff_r7 + 0x14) = unaff_r8;
          *(short *)(unaff_r7 + 0x10) = (short)unaff_r9;
          *(undefined2 *)(unaff_r7 + 8) = 0x47;
          iVar5 = FUN_0c9e5204();
          if (iVar5 < 0) {
            FUN_0c130d20(3,0x2ccb6544,0x2ccb6388,0x2cdbff24);
          }
          aod_alarm_cb();
          return;
        }
      } while ((*(char *)(unaff_r4 + 0x106) != '\0') || (*(char *)(unaff_r4 + 0x84) == '\0'));
      *(undefined1 *)(unaff_r8 + param_1 * 0x24) = 0;
      param_2 = unaff_r8 + param_1 * 0x24;
      *(int *)(param_2 + 4) = unaff_r4 + 4;
      *(undefined1 *)(param_2 + 8) = *(undefined1 *)(unaff_r4 + 0x85);
      *(undefined1 *)(param_2 + 9) = *(undefined1 *)(unaff_r4 + 0x105);
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(unaff_r4 + 0x100);
      if (1 < *(byte *)(unaff_r4 + 0x88)) break;
      *(undefined1 *)(param_2 + 0x10) = 0;
    }
    *(char *)(param_2 + 0x12) = (char)*(undefined4 *)(unaff_r4 + 0x94);
    param_3 = *(undefined4 *)(unaff_r4 + 0x90);
  } while( true );
}


