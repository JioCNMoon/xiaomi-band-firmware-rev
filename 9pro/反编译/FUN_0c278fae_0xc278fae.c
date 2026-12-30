// FUN_0c278fae @ 0xc278fae  (thumb)

bool FUN_0c278fae(uint param_1,int param_2,char *param_3)

{
  bool bVar1;
  
  if (((param_2 == 0) || (param_3 == (char *)0x0)) || (param_1 < *(ushort *)(param_3 + 4))) {
    bVar1 = false;
  }
  else {
    bVar1 = *(char *)(param_2 + 0xc) == *param_3;
  }
  return bVar1;
}


