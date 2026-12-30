// FUN_0c754c40 @ 0xc754c40  (thumb)

int FUN_0c754c40(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  ushort uStack_1a;
  
  iVar2 = iRam2013c134;
  if (param_1 == (undefined4 *)0x0) {
    for (; (iVar2 != 0 && (*(char *)(iVar2 + 6) != '\x04')); iVar2 = *(int *)(iVar2 + -8)) {
    }
  }
  else if (iRam2013c134 != 0) {
    iVar3 = 0;
    do {
      iVar1 = iVar3;
      if (*(char *)(iVar2 + 6) == '\x04') {
LAB_0c754ca8:
        iVar2 = *(int *)(iVar2 + -8);
        iVar3 = iVar1;
      }
      else {
        iVar1 = FUN_0c130b48(param_1,iVar2,6);
        if (iVar1 == 0) {
          return iVar2;
        }
        uStack_20 = *param_1;
        uStack_1c = *(undefined2 *)(param_1 + 1);
        uStack_1a = 0x301;
        iVar1 = FUN_0c73f378(&uStack_20,iVar2);
        if (iVar1 != 0) {
LAB_0c754c9e:
          if (iVar1 == 1) {
            return iVar2;
          }
          iVar1 = iVar2;
          if (iVar3 != 0) {
            return iVar3;
          }
          goto LAB_0c754ca8;
        }
        uStack_1a = uStack_1a & 0xff00;
        iVar1 = FUN_0c73f378(&uStack_20,iVar2);
        if (iVar1 != 0) goto LAB_0c754c9e;
        iVar2 = *(int *)(iVar2 + -8);
      }
      if (iVar2 == 0) {
        return iVar3;
      }
    } while( true );
  }
  return iVar2;
}


