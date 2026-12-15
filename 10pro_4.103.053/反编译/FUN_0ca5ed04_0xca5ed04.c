// FUN_0ca5ed04 @ 0xca5ed04  (thumb)

int FUN_0ca5ed04(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = *(uint *)(param_2 + 4);
  if ((((uVar2 != 0) && (uVar2 != 0x100007f)) && (uVar2 != 0xffffffff)) && ((uVar2 & 0xf0) != 0xe0))
  {
    FUN_0ca5b9a8();
    if (piRam2013416c != (int *)0x0) {
      piVar3 = piRam2013416c;
      do {
        if (*(int *)(param_2 + 4) == piVar3[0xd]) {
          FUN_0ca5b9bc();
          goto LAB_0ca5ed22;
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    FUN_0ca5b9bc();
    return -99;
  }
LAB_0ca5ed22:
  iVar1 = FUN_0ca5e7fc(2,param_2 + 4,*(undefined2 *)(param_2 + 2),*(uint *)(param_1 + 0x28) & 1);
  if (-1 < iVar1) {
    *(short *)(param_1 + 0x6c) = (short)iVar1;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 4);
    iVar1 = FUN_0ca5f000(param_1);
    if (iVar1 < 0) {
      *(undefined2 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      return iVar1;
    }
  }
  return iVar1;
}


