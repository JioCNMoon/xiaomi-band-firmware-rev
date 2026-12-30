// FUN_0c3e85be @ 0xc3e85be  (thumb)

undefined4 FUN_0c3e85be(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_0c3e4d40(param_1,1);
  uVar2 = FUN_0c3e82b4(param_1,2);
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  *(byte *)(*piVar1 + 0x1c) = *(byte *)(*piVar1 + 0x1c) & 0xf7 | (byte)((uVar2 & 1) << 3);
  return 0;
}


