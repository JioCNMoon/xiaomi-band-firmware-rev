// FUN_0ca58ba8 @ 0xca58ba8  (thumb)

int FUN_0ca58ba8(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (*param_2 == 2) {
    if (param_3 < 0x10) {
      iVar1 = -0x16;
    }
    else {
      if (*(char *)(param_1 + 1) == '\x01') {
        iVar1 = *(int *)(param_1 + 4);
        if (*(short *)(iVar1 + 0x6c) != 0) {
          return -0x16;
        }
        uVar3 = *(uint *)(param_2 + 2);
        if ((((uVar3 != 0) && (uVar3 != 0x100007f)) && (uVar3 != 0xffffffff)) &&
           ((uVar3 & 0xf0) != 0xe0)) {
          FUN_0ca5b9a8();
          if (piRam2013416c != (int *)0x0) {
            piVar4 = piRam2013416c;
            do {
              if (*(int *)(param_2 + 2) == piVar4[0xd]) {
                FUN_0ca5b9bc();
                goto LAB_0ca5ed22;
              }
              piVar4 = (int *)*piVar4;
            } while (piVar4 != (int *)0x0);
          }
          FUN_0ca5b9bc();
          return -99;
        }
LAB_0ca5ed22:
        iVar2 = FUN_0ca5e7fc(2,param_2 + 2,param_2[1],*(uint *)(iVar1 + 0x28) & 1);
        if (-1 < iVar2) {
          *(short *)(iVar1 + 0x6c) = (short)iVar2;
          *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_2 + 2);
          iVar2 = FUN_0ca5f000(iVar1);
          if (iVar2 < 0) {
            *(undefined2 *)(iVar1 + 0x6c) = 0;
            *(undefined4 *)(iVar1 + 0x34) = 0;
            return iVar2;
          }
        }
        return iVar2;
      }
      iVar1 = -9;
    }
  }
  else {
    iVar1 = -0x61;
  }
  return iVar1;
}


