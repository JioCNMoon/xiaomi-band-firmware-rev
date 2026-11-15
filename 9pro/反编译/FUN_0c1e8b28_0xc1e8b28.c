//  @ 0xc1e8b28  (thumb)

int FUN_0c1e8b28(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [16];
  
  *param_2 = 0;
  iVar1 = func_0x0c1d98ac(auStack_24,param_1,2);
  if (iVar1 != 0) {
    func_0x0c1d97ec(2,0x2c685347,0xd0,0x2c689317,0x2c685375,param_1);
    return 0;
  }
  iVar1 = func_0x0c1d7cfe(auStack_24,0,2);
  if (((iVar1 == 0) && (iVar1 = func_0x0c1d7d80(auStack_24,&iStack_28), iVar1 == 0)) &&
     (iVar1 = func_0x0c1d7cfe(auStack_24,0,0), iVar1 == 0)) {
    iVar1 = FUN_0c1e8a2c(iStack_28);
    if (iVar1 == 0) {
      func_0x0c1d97ec(2,0x2c685347,0xe0,0x2c689317,0x2c685383);
      goto LAB_0c1e8baa;
    }
    iVar2 = FUN_0c1dbd46(auStack_24,iVar1,iStack_28,&iStack_2c);
    if ((iVar2 == 0) && (iStack_2c == iStack_28)) {
      *param_2 = iStack_2c;
      goto LAB_0c1e8baa;
    }
    func_0x0c1d97ec(2,0x2c685347,0xe9,0x2c689317,0x2c6847cb);
    FUN_0c1e8abc(iVar1);
  }
  iVar1 = 0;
LAB_0c1e8baa:
  func_0x0c4744c8(auStack_24);
  return iVar1;
}


