// FUN_0c4879c4 @ 0xc4879c4  (thumb)

int FUN_0c4879c4(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  piVar1 = piRam2011184c;
  if (piRam2011184c == (int *)0x0) {
    FUN_0c130d20(3,0x2cba70e4,0x2cba699c,0x2cd23d1c);
    return 0;
  }
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cba7110,0x2cba699c,0x2cd23d1c);
  }
  else {
    uVar5 = *(ushort *)(param_1 + 0x16);
    if (uVar5 < 0x100) {
      if ((uVar5 == 0x29) && (iVar4 = *piRam2011184c, iVar4 != 0)) {
        func_0x0c4c8980(auStack_44,0,0x2c);
        uStack_3e = *(undefined2 *)(iVar4 + 0x16);
        uStack_38 = 0x200eb708;
        (*pcRam200eb6e0)(auStack_44);
        uVar5 = *(ushort *)(param_1 + 0x16);
      }
      FUN_0c130d20(3,0x2cba7138,0x2cba699c,0x2cd23d1c,uVar5);
      return 0;
    }
    if ((*piRam2011184c == 0) || (*(ushort *)(*piRam2011184c + 0x16) != uVar5)) {
      iVar4 = *(int *)(param_1 + 4);
      if (*(char *)(iVar4 + 0x3b) == '\0') {
        *(undefined4 *)(iVar4 + 0x34) = param_2;
        piVar2 = (int *)report_screen_on_count_power_event(0x10);
        if (piVar2 != (int *)0x0) {
          piVar2[2] = (int)&UNK_0c5470ed;
          piVar2[3] = iVar4;
          piVar3 = (int *)piVar1[0x33];
          *piVar2 = (int)(piVar1 + 0x32);
          piVar2[1] = (int)piVar3;
          *piVar3 = (int)piVar2;
          piVar1[0x33] = (int)piVar2;
        }
        FUN_0c4872e8(iVar4,7);
        if ((piRam2011184c != (int *)0x0) && (iVar6 = *piRam2011184c, iVar6 != 0)) {
          func_0x0c4c8980(auStack_44,0,0x2c);
          uStack_3e = *(undefined2 *)(iVar6 + 0x16);
          uStack_38 = 0x200eb708;
          (*pcRam200eb6e0)(auStack_44);
        }
        FUN_0c130d20(6,0x2cba71c8,0x2cba699c,0x2cd23d1c,*(undefined4 *)(iVar4 + 4));
      }
      else {
        FUN_0c130d20(4,0x2cba7190,0x2cba699c,0x2cd23d1c,*(undefined4 *)(iVar4 + 4),
                     *(char *)(iVar4 + 0x3b));
      }
    }
    else {
      FUN_0c130d20(4,0x2cba7164,0x2cba699c,0x2cd23d1c,*(undefined1 *)((int)piRam2011184c + 0x3b));
      if (*(byte *)((int)piRam2011184c + 0x3b) < 7) {
        return (0x51U >> (uint)*(byte *)((int)piRam2011184c + 0x3b) & 1) - 1;
      }
    }
  }
  return -1;
}


