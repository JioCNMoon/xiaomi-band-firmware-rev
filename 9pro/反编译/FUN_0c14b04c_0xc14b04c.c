// FUN_0c14b04c @ 0xc14b04c  (thumb)

ushort FUN_0c14b04c(int param_1,int param_2)

{
  ushort uVar1;
  
  if (*(char *)(param_1 + 7) < '\0') {
    uVar1 = *(ushort *)(param_1 + (param_2 + 8) * 2);
  }
  else {
    uVar1 = (ushort)*(byte *)(param_2 + param_1 + 0x10);
  }
  return uVar1;
}


