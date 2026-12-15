// FUN_0c714c3c @ 0xc714c3c  (thumb)

int FUN_0c714c3c(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  piVar2 = piRam2010a44c;
  if (piRam2010a44c == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7c1c4,0x2cc452d0,0x2cdd678c);
    return 0;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7c1f0,0x2cc452d0,0x2cdd678c);
  }
  else {
    uVar6 = *(ushort *)(param_1 + 0x16);
    if (uVar6 < 0x100) {
      if ((uVar6 == 0x29) && (iVar5 = *piRam2010a44c, iVar5 != 0)) {
        func_0x0c596e18(auStack_44,0,0x2c);
        uStack_3e = *(undefined2 *)(iVar5 + 0x16);
        uStack_38 = 0x200eaec8;
        (*pcRam200eae90)(auStack_44);
        uVar6 = *(ushort *)(param_1 + 0x16);
      }
      FUN_0ca4ef40(3,0,0x2cc7c218,0x2cc452d0,0x2cdd678c,uVar6);
      return 0;
    }
    if ((*piRam2010a44c == 0) || (*(ushort *)(*piRam2010a44c + 0x16) != uVar6)) {
      iVar5 = *(int *)(param_1 + 4);
      if (*(char *)(iVar5 + 0x3b) == '\0') {
        *(undefined4 *)(iVar5 + 0x34) = param_2;
        piVar3 = (int *)FUN_0ca57fd4(0x10);
        if (piVar3 != (int *)0x0) {
          piVar3[2] = 0xc7142a9;
          piVar3[3] = iVar5;
          piVar1 = piVar2 + 0x11;
          iVar4 = *piVar1;
          *piVar3 = iVar4;
          piVar3[1] = (int)piVar1;
          *(int **)(iVar4 + 4) = piVar3;
          piVar2[0x11] = (int)piVar3;
        }
        FUN_0c7144c8(iVar5,7);
        if ((piRam2010a44c != (int *)0x0) && (iVar4 = *piRam2010a44c, iVar4 != 0)) {
          func_0x0c596e18(auStack_44,0,0x2c);
          uStack_3e = *(undefined2 *)(iVar4 + 0x16);
          uStack_38 = 0x200eaec8;
          (*pcRam200eae90)(auStack_44);
        }
        FUN_0ca4ef40(6,0,0x2cc7c2a8,0x2cc452d0,0x2cdd678c,*(undefined4 *)(iVar5 + 4));
      }
      else {
        FUN_0ca4ef40(4,0,0x2cc7c270,0x2cc452d0,0x2cdd678c,*(undefined4 *)(iVar5 + 4),
                     *(char *)(iVar5 + 0x3b));
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc7c244,0x2cc452d0,0x2cdd678c,*(undefined1 *)((int)piRam2010a44c + 0x3b));
      if (*(byte *)((int)piRam2010a44c + 0x3b) < 7) {
        return (0x51U >> (uint)*(byte *)((int)piRam2010a44c + 0x3b) & 1) - 1;
      }
    }
  }
  return -1;
}


