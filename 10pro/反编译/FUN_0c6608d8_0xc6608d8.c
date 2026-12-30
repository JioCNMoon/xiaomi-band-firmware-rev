// FUN_0c6608d8 @ 0xc6608d8  (thumb)

void FUN_0c6608d8(int *param_1)

{
  int iVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 != (int *)0x0) {
    piVar6 = param_1 + -2;
    piVar5 = param_1;
    if ((-1 < (int)param_1 << 0x1f) && (*(byte *)(param_1 + -1) < 4)) {
      piVar5 = (int *)((uint)*(ushort *)((uint)*(byte *)(param_1 + -1) * 0x10 + 0x201279f4) +
                      (int)param_1);
    }
    if ((-1 < (int)piVar5 << 0x1f) && (*piVar5 == -0x22452246)) {
      if (*(char *)((int)param_1 + -3) != '\x01') {
        FUN_0c660c80(0xfffc,0x2cc18b10);
        return;
      }
      if (3 < *(byte *)(param_1 + -1)) {
        FUN_0c660c80(0xfffd,0x2cc18b24);
        return;
      }
      FUN_0c660c6c();
      uVar4 = (uint)*(byte *)(param_1 + -1);
      puVar3 = *(undefined4 **)(uVar4 * 0x10 + 0x201279f0);
      if (puVar3 == (undefined4 *)0x0) {
        *(int **)(uVar4 * 0x10 + 0x201279ec) = piVar6;
      }
      else {
        *puVar3 = piVar6;
      }
      *(int **)(uVar4 * 0x10 + 0x201279f0) = piVar6;
      iVar1 = (uVar4 + 2) * 0x10;
      param_1[-2] = 0;
      *(undefined1 *)((int)param_1 + -3) = 0;
      sVar2 = *(short *)(iVar1 + 0x201279d8);
      if (sVar2 != 0) {
        *(short *)(iVar1 + 0x201279d8) = sVar2 + -1;
      }
      FUN_0c660c58();
      return;
    }
  }
  FUN_0c660c80(0xffff,0x2cc18af8);
  return;
}


