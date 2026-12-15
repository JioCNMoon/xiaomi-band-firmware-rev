// FUN_0c99ee30 @ 0xc99ee30  (thumb)

undefined4 FUN_0c99ee30(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 auStack_2c [7];
  
  if (param_2 == 0x6004) {
    auStack_2c[0] = uRam2ce121b4;
    auStack_2c[1] = uRam2ce121b8;
    auStack_2c[2] = uRam2ce121bc;
    auStack_2c[3] = uRam2ce121c0;
    auStack_2c[4] = uRam2ce121c4;
    auStack_2c[5] = uRam2ce121c8;
    auStack_2c[6] = uRam2ce121cc;
    if (bRam2011e7c4 < 9) {
                    /* WARNING: Could not recover jumptable at 0x0c99ee80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*(code *)auStack_2c[bRam2011e7c4])(10,0);
      return uVar3;
    }
    return uRam2ce121c4;
  }
  if (param_2 != 0x6003) {
    return param_1;
  }
  piVar5 = *(int **)(param_3 + 4);
  if (piVar5 == (int *)0x0) {
    uVar3 = 0xffff;
  }
  else {
    piVar8 = piVar5 + -2;
    piVar7 = piVar5;
    if ((-1 < (int)piVar5 << 0x1f) && (*(byte *)(piVar5 + -1) < 4)) {
      piVar7 = (int *)((uint)*(ushort *)((uint)*(byte *)(piVar5 + -1) * 0x10 + 0x2011e560) +
                      (int)piVar5);
    }
    if (((int)piVar7 << 0x1f < 0) || (*piVar7 != -0x22452246)) {
      uVar3 = 0xffff;
    }
    else if (*(char *)((int)piVar5 + -3) == '\x01') {
      if (*(byte *)(piVar5 + -1) < 4) {
        FUN_0c99d024();
        uVar6 = (uint)*(byte *)(piVar5 + -1);
        puVar4 = *(undefined4 **)(uVar6 * 0x10 + 0x2011e55c);
        if (puVar4 == (undefined4 *)0x0) {
          *(int **)(uVar6 * 0x10 + 0x2011e558) = piVar8;
        }
        else {
          *puVar4 = piVar8;
        }
        *(int **)(uVar6 * 0x10 + 0x2011e55c) = piVar8;
        iVar2 = (uVar6 + 2) * 0x10;
        piVar5[-2] = 0;
        *(undefined1 *)((int)piVar5 + -3) = 0;
        sVar1 = *(short *)(iVar2 + 0x2011e544);
        if (sVar1 != 0) {
          *(short *)(iVar2 + 0x2011e544) = sVar1 + -1;
        }
        if (iRam2011e540 != 0) {
          iVar2 = FUN_0ca46318();
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = 0xf6;
          }
          return uVar3;
        }
        return 1;
      }
      uVar3 = 0xfffd;
    }
    else {
      uVar3 = 0xfffc;
    }
  }
  return uVar3;
}


