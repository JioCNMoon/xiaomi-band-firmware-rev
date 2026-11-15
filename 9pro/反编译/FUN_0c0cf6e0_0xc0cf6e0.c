//  @ 0xc0cf6e0  (thumb)

int FUN_0c0cf6e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_108 [8];
  uint uStack_100;
  char acStack_a9 [133];
  
  func_0x0c068350(acStack_a9 + 1,0x80,param_1);
  iVar1 = func_0x0c2ffc56(acStack_a9 + 1,auStack_108);
  if (-1 < iVar1) {
    if ((uStack_100 & 0xf000) == 0x4000) {
      iVar3 = func_0x0c064138(acStack_a9 + 1);
      if (iVar3 == 0) {
        iVar1 = -1;
      }
      else {
        iVar4 = func_0x0c434888(acStack_a9 + 1);
        if ((iVar4 != 0) && (acStack_a9[iVar4] == '/')) {
          acStack_a9[iVar4] = '\0';
          iVar4 = iVar4 + -1;
        }
        do {
          do {
            iVar1 = func_0x0c064198(iVar3);
            if (iVar1 == 0) {
              iVar1 = func_0x0c064170(iVar3);
              if (-1 < iVar1) {
                acStack_a9[iVar4 + 1] = '\0';
                iVar1 = func_0x0c2ff774(acStack_a9 + 1);
                if (iVar1 == 0) {
                  puVar2 = (undefined4 *)func_0x0c064120();
                  func_0x0c06b0e8(4,0x2c63992f,*puVar2,acStack_a9 + 1);
                  return 0;
                }
              }
              puVar2 = (undefined4 *)func_0x0c064120();
              func_0x0c06b0e8(4,0x2c639911,*puVar2,acStack_a9 + 1,iVar1);
              return iVar1;
            }
            iVar1 = iVar1 + 1;
            iVar5 = func_0x0c434c78(iVar1,0x2c62b00f);
          } while ((iVar5 == 0) || (iVar5 = func_0x0c434c78(iVar1,0x2c6f6a08), iVar5 == 0));
          uVar6 = func_0x0c068350(acStack_a9 + iVar4 + 1,0x80U - iVar4,0x2c658097,iVar1);
          if (0x80U - iVar4 < uVar6) {
            puVar2 = (undefined4 *)func_0x0c064120();
            func_0x0c06b0e8(4,0x2c6398f2,*puVar2,acStack_a9 + 1);
          }
          iVar1 = FUN_0c0cf6e0(acStack_a9 + 1);
        } while (-1 < iVar1);
        func_0x0c064170(iVar3);
      }
    }
    else {
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(4,0x2c6398dd,*puVar2,acStack_a9 + 1);
      iVar1 = func_0x0c2ffe00(acStack_a9 + 1);
    }
  }
  return iVar1;
}


