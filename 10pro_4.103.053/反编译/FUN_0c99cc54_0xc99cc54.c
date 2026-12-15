// FUN_0c99cc54 @ 0xc99cc54  (thumb)

undefined4 FUN_0c99cc54(int *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_1 == (int *)0x0) {
    uVar3 = 0xffff;
  }
  else {
    piVar7 = param_1 + -2;
    piVar6 = param_1;
    if ((-1 < (int)param_1 << 0x1f) && (*(byte *)(param_1 + -1) < 4)) {
      piVar6 = (int *)((uint)*(ushort *)((uint)*(byte *)(param_1 + -1) * 0x10 + 0x2011e560) +
                      (int)param_1);
    }
    if (((int)piVar6 << 0x1f < 0) || (*piVar6 != -0x22452246)) {
      uVar3 = 0xffff;
    }
    else if (*(char *)((int)param_1 + -3) == '\x01') {
      if (*(byte *)(param_1 + -1) < 4) {
        FUN_0c99d024();
        uVar5 = (uint)*(byte *)(param_1 + -1);
        puVar4 = *(undefined4 **)(uVar5 * 0x10 + 0x2011e55c);
        if (puVar4 == (undefined4 *)0x0) {
          *(int **)(uVar5 * 0x10 + 0x2011e558) = piVar7;
        }
        else {
          *puVar4 = piVar7;
        }
        *(int **)(uVar5 * 0x10 + 0x2011e55c) = piVar7;
        iVar2 = (uVar5 + 2) * 0x10;
        param_1[-2] = 0;
        *(undefined1 *)((int)param_1 + -3) = 0;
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


