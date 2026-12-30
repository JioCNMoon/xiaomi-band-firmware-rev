// FUN_0c3150d4 @ 0xc3150d4  (thumb)

byte FUN_0c3150d4(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x28) != '\0') {
      return 0;
    }
    if ((*(byte *)(param_1 + 0x2a) & 1) == 0) {
      return *(byte *)(param_1 + 0x2a) & 1;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x29);
  if (bVar1 == 0x41) {
    FUN_0c3130e0(param_1);
  }
  else {
    if (bVar1 < 0x42) {
      if (bVar1 != 2) {
        if (bVar1 != 6) {
          return 1;
        }
        if (param_2 << 0x1e < 0) {
          return 1;
        }
        FUN_0c313cf0(param_1,0x16);
        return 1;
      }
    }
    else if (bVar1 != 0x83) {
      return 1;
    }
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x20) == 0) {
        piVar2 = (int *)FUN_0c071170(4);
        *piVar2 = param_1;
        uVar3 = FUN_0c4288ec(uRam200d4e84,1000,1,&UNK_0c3932c1,piVar2,1);
        *(undefined4 *)(param_1 + 0x20) = uVar3;
      }
    }
    else {
      FUN_0c313140(param_1,0x13,param_2);
    }
  }
  return 1;
}


