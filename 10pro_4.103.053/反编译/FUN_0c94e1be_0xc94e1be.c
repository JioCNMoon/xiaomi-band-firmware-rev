// FUN_0c94e1be @ 0xc94e1be  (thumb)

undefined4 FUN_0c94e1be(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  bool bVar2;
  byte bStack_11;
  
  iVar1 = 199;
  bStack_11 = param_4;
  FUN_0ca545cc(2000);
  do {
    FUN_0c94e01c(param_1,0xe,&bStack_11);
    if ((int)((uint)bStack_11 << 0x1c) < 0) {
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cce832c,0x2ce0d408,0x2cbd6c54,iVar1);
        return 1;
      }
      break;
    }
    FUN_0ca545cc(2000);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  FUN_0ca4ef40(3,0,0x2cce8304,0x2ce0d408,0x2cbd6c54);
  return 0;
}


