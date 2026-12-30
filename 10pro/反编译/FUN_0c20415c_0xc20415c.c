// FUN_0c20415c @ 0xc20415c  (thumb)

undefined4 FUN_0c20415c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0x3b) {
    uVar1 = FUN_0c20305c();
    return uVar1;
  }
  if (((iVar2 != -0x56) && (iVar2 != 0x7d)) && (*(int *)(param_1 + 0x30) == 0)) {
    uVar1 = FUN_0c202220(param_1,0x2cb3bf24,0x3b);
    return uVar1;
  }
  return 0;
}


