// FUN_0c7f8a20 @ 0xc7f8a20  (thumb)

undefined4 FUN_0c7f8a20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < 1) {
    param_1 = 0x80;
  }
  uVar1 = FUN_0c8d5668();
  cRam20113e50 = (char)uVar1;
  iVar3 = param_1;
  FUN_0ca4ef40(6,0,0x2cca834c,0x2cc85440,0x2cde9d98,uVar1,param_1);
  if (cRam20113e50 == '\0') {
    iVar2 = FUN_0c8d9530();
    if (iVar2 <= param_1) goto LAB_0c7f8a7c;
  }
  else {
    iVar2 = FUN_0c8d5f24();
    FUN_0ca4ef40(6,0,0x2cca837c,0x2cc85440,0x2cde9d98,iVar2,iVar3);
    FUN_0c8d558c(0);
    if ((0 < iVar2) && (iVar2 < param_1)) {
      FUN_0c8d94d0(iVar2);
      FUN_0c8d5488(iVar2);
      goto LAB_0c7f8a7c;
    }
  }
  FUN_0c8d94d0(param_1);
  FUN_0c8d5488(param_1);
LAB_0c7f8a7c:
  uVar1 = FUN_0c8d9530();
  FUN_0ca4ef40(6,0,0x2cca83a8,0x2cc85440,0x2cde9d98,uVar1,iVar3);
  return 0;
}


