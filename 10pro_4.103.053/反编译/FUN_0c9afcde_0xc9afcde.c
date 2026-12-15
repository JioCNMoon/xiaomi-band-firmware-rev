// FUN_0c9afcde @ 0xc9afcde  (thumb)

undefined4 FUN_0c9afcde(undefined4 param_1,undefined4 param_2,code *param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *unaff_r4;
  int *piVar7;
  int *unaff_r6;
  undefined4 uVar8;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x1c) = 8;
  *unaff_r4 = 1;
  (*param_3)(0x80,unaff_r7 + 0x10);
  uVar8 = *(undefined4 *)(unaff_r7 + 0x2c);
  if (unaff_r6 == (int *)0x0) {
    uVar3 = 0xffff;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x3c);
    *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x20);
    piVar7 = unaff_r6 + -2;
    piVar6 = unaff_r6;
    if ((-1 < (int)unaff_r6 << 0x1f) && (*(byte *)(unaff_r6 + -1) < 4)) {
      piVar6 = (int *)((uint)*(ushort *)((uint)*(byte *)(unaff_r6 + -1) * 0x10 + 0x2011e560) +
                      (int)unaff_r6);
    }
    if (((int)piVar6 << 0x1f < 0) || (*piVar6 != -0x22452246)) {
      uVar3 = 0xffff;
      uVar8 = *(undefined4 *)(unaff_r7 + 0x38);
    }
    else if (*(char *)((int)unaff_r6 + -3) == '\x01') {
      if (*(byte *)(unaff_r6 + -1) < 4) {
        FUN_0c99d024();
        uVar5 = (uint)*(byte *)(unaff_r6 + -1);
        puVar4 = *(undefined4 **)(uVar5 * 0x10 + 0x2011e55c);
        if (puVar4 == (undefined4 *)0x0) {
          *(int **)(uVar5 * 0x10 + 0x2011e558) = piVar7;
        }
        else {
          *puVar4 = piVar7;
        }
        *(int **)(uVar5 * 0x10 + 0x2011e55c) = piVar7;
        iVar2 = (uVar5 + 2) * 0x10;
        unaff_r6[-2] = 0;
        *(undefined1 *)((int)unaff_r6 + -3) = 0;
        sVar1 = *(short *)(iVar2 + 0x2011e544);
        if (sVar1 != 0) {
          *(short *)(iVar2 + 0x2011e544) = sVar1 + -1;
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x38);
        uVar8 = *(undefined4 *)(unaff_r7 + 0x3c);
        if (iRam2011e540 != 0) {
          *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
          iVar2 = FUN_0ca46318();
          if (iVar2 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xf6;
          }
          return uVar8;
        }
        return 1;
      }
      uVar3 = 0xfffd;
      uVar8 = *(undefined4 *)(unaff_r7 + 0x38);
    }
    else {
      uVar3 = 0xfffc;
      uVar8 = *(undefined4 *)(unaff_r7 + 0x38);
    }
  }
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar8;
  return uVar3;
}


