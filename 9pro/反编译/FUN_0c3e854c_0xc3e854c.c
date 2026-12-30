// FUN_0c3e854c @ 0xc3e854c  (thumb)

undefined4 FUN_0c3e854c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c3e4d40(param_1,1);
  iVar2 = FUN_0c3e82b4(param_1,2);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  *(byte *)(*piVar1 + 0x1c) = *(byte *)(*piVar1 + 0x1c) & 0xfe | (byte)iVar2 & 1;
  return 0;
}


