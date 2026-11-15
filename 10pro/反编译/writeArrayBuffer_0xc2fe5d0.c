// writeArrayBuffer @ 0xc2fe5d0  (FUN_0c3a2658)

int writeArrayBuffer(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = func_0x0c2e920c(uRam201046e4); iVar1 != 0;
        iVar1 = func_0x0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = func_0x0c2e9250(iVar1);
      if (param_1 == iVar2) {
        iVar2 = param_1 + 0x2c;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        func_0x0c2e8f68(iVar2,&uStack_2c);
        iVar1 = func_0x0c3042a4(6);
        if (iVar1 == 0) {
          iVar1 = func_0x0c2fc860(iVar2);
        }
        else {
          func_0x0c130d20(6,0x2cb56194,&uStack_2c);
          iVar1 = func_0x0c2fc860(iVar2);
        }
        if (iVar1 == 0) {
          *(undefined1 *)(param_1 + 8) = 3;
        }
        return iVar1;
      }
    }
  }
  return 7;
}


