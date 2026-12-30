// FUN_0c1427c4 @ 0xc1427c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1427c4(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((param_1 == 0) || (param_2 == (code *)0x0)) {
    FUN_0c124180(_FUN_0c142820,0x4b,0);
  }
  else {
    if (*(int **)(param_1 + 700) == (int *)0x0) {
      return 0;
    }
    if (**(int **)(param_1 + 700) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        iVar1 = (*param_2)(param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar2 = iVar2 + 1;
      } while (*(int *)(*(int *)(param_1 + 700) + iVar2 * 4) != 0);
    }
    if (iVar2 == *(int *)(param_1 + 0x2c4)) {
      return 0;
    }
  }
  uVar3 = FUN_0c124180(_FUN_0c142820,0x62,0);
  iVar2 = (int)uVar3;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 8) != 0)) {
    FUN_0c124180(0x2cb2b600,0x7c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (((uint)((ulonglong)uVar3 >> 0x20) & 3) == 2) {
    iVar1 = 0x200f58b0;
    *(undefined4 *)(iVar2 + 8) = 0x200f58b0;
    if (iRam200f5b58 != 0) {
      return 0;
    }
  }
  else {
    iVar1 = iVar2 + 0xe8;
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar2 + 8) = iVar1;
  FUN_0c0f8e30(iVar1 + 0x2d0);
  iVar2 = FUN_0c149fa0(iVar1);
  if (-1 < iVar2) {
    FUN_0c1269d8(iVar1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return 0;
  }
  return iVar2;
}


