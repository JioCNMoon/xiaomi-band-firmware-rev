// FUN_0c124e50 @ 0xc124e50  (thumb)

undefined4 FUN_0c124e50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [10];
  
  iVar1 = FUN_0c124608();
  if ((iVar1 == 0) || (iVar1 = FUN_0c1246b8(param_1,0x2cb767f4,auStack_18), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = func_0x0c4c9518(auStack_16,0x2cb29744);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = func_0x0c4c9518(auStack_16,0x2cb29748);
      if (iVar1 == 0) {
        return 2;
      }
      iVar1 = func_0x0c4c9518(auStack_16,0x2cb2974c);
      if (iVar1 == 0) {
        return 3;
      }
      iVar1 = func_0x0c4c9518(auStack_16,0x2cb29750);
      if (iVar1 == 0) {
        uVar2 = 4;
      }
      else {
        iVar1 = func_0x0c4c9518(auStack_16,0x2cb29754);
        if (iVar1 == 0) {
          uVar2 = 5;
        }
        else {
          iVar1 = func_0x0c4c9518(auStack_16,0x2cb29758);
          if (iVar1 == 0) {
            uVar2 = 6;
          }
          else {
            iVar1 = func_0x0c4c9518(auStack_16,0x2cb2975c);
            if (iVar1 == 0) {
              uVar2 = 7;
            }
            else {
              iVar1 = func_0x0c4c9518(auStack_16,0x2cb29760);
              if (iVar1 != 0) {
                iVar1 = func_0x0c4c9518(auStack_16,0x2cb29764);
                if (iVar1 == 0) {
                  uVar2 = 9;
                }
                else {
                  uVar2 = 0;
                }
                return uVar2;
              }
              uVar2 = 8;
            }
          }
        }
      }
    }
  }
  return uVar2;
}


