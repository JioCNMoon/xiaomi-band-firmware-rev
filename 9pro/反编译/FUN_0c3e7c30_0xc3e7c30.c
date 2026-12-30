// FUN_0c3e7c30 @ 0xc3e7c30  (thumb)

undefined4 FUN_0c3e7c30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c3e7720(param_1,1);
  if (*(byte *)(iVar1 + 0x28) < 0xa8) {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 0x50;
  }
  FUN_0c1cfa88(iVar1,uVar2);
  return 0;
}


