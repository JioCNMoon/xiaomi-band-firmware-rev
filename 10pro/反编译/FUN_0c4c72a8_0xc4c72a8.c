// FUN_0c4c72a8 @ 0xc4c72a8  (thumb)

void FUN_0c4c72a8(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (uRam20114330 == param_1) {
    iVar1 = 0;
  }
  else if (uRam20114364 == param_1) {
    iVar1 = 1;
  }
  else if (uRam20114398 == param_1) {
    iVar1 = 2;
  }
  else if (uRam201143cc == param_1) {
    iVar1 = 3;
  }
  else if (uRam20114400 == param_1) {
    iVar1 = 4;
  }
  else {
    if (uRam20114434 != param_1) {
      return;
    }
    iVar1 = 5;
  }
  iVar1 = iVar1 * 0x34;
  if (*(int *)(iVar1 + 0x2011434c) == 0) {
    FUN_0c130d20(6,0x2cbb4238,0x2cb7aa24,0x2cd27968,param_1);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x2011434c) + -1;
    *(int *)(iVar1 + 0x2011434c) = iVar2;
    if (param_1 == 0x4d) {
      FUN_0c130d20(6,0x2cbb425c,0x2cb7aa24,0x2cd27968,iVar2);
      iVar2 = *(int *)(iVar1 + 0x2011434c);
    }
    if ((iVar2 == 0) &&
       (((((*(undefined1 *)(iVar1 + 0x20114354) = 0, uRam200d491c == param_1 ||
           (uRam200d492c == param_1)) || (uRam200d493c == param_1)) ||
         ((uRam200d494c == param_1 || (uRam200d495c == param_1)))) || (uRam200d496c == param_1)))) {
      if (uRam20114330 == param_1) {
        iVar1 = 0;
      }
      else if (uRam20114364 == param_1) {
        iVar1 = 1;
      }
      else if (uRam20114398 == param_1) {
        iVar1 = 2;
      }
      else if (uRam201143cc == param_1) {
        iVar1 = 3;
      }
      else if (uRam20114400 == param_1) {
        iVar1 = 4;
      }
      else {
        if (uRam20114434 != param_1) {
          return;
        }
        iVar1 = 5;
      }
      iVar1 = iVar1 * 0x34;
      FUN_0c9e5108(*(undefined4 *)(iVar1 + 0x20114358));
      *(undefined4 *)(iVar1 + 0x20114358) = 0;
      if ((param_2 == 0) && (param_1 == 0x4d)) {
        iVar2 = FUN_0c4ba2a4();
        if (iVar2 == 0) {
          FUN_0c130d20(6,0x2cbb2960,0x2cb7aa24,0x2cd2794c);
          *(undefined4 *)(iVar1 + 0x20114340) = 0;
        }
      }
      else if (param_1 == 0x49) {
        *(undefined4 *)(iVar1 + 0x20114340) = 0;
      }
    }
  }
  return;
}


