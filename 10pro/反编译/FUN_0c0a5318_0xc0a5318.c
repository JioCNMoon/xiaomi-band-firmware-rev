// FUN_0c0a5318 @ 0xc0a5318  (thumb)

int FUN_0c0a5318(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [16];
  
  *param_2 = 0;
  iVar1 = FUN_0c0a9624(auStack_24,param_1,2);
  if (iVar1 != 0) {
    FUN_0c0a9fa0(2,0x2cb38a40,0xde,0x2cce5344,0x2cb38abc,param_1);
    return 0;
  }
  iVar1 = jSE(auStack_24,0,2);
  if (((iVar1 == 0) && (iVar1 = FUN_0c0a9aa4(auStack_24,&iStack_2c), iVar1 == 0)) &&
     (iVar1 = jSE(auStack_24,0,0), iVar1 == 0)) {
    iVar1 = FUN_0c0adaa8(iStack_2c);
    if (iVar1 == 0) {
      FUN_0c0a9fa0(2,0x2cb38a40,0xf4,0x2cce5344,0x2cb38acc);
    }
    else {
      iVar2 = FUN_0c0a97b8(auStack_24,iVar1,iStack_2c,&iStack_28);
      if ((iVar2 == 0) && (iStack_28 == iStack_2c)) {
        *param_2 = iStack_28;
        goto LAB_0c0a5352;
      }
      FUN_0c0a9fa0(2,0x2cb38a40,0xfe,0x2cce5344,0x2cb38ae4);
      FUN_0c0adae4(iVar1);
    }
  }
  iVar1 = 0;
LAB_0c0a5352:
  FZh(auStack_24);
  return iVar1;
}


