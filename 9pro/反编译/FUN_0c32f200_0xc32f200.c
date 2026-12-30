// FUN_0c32f200 @ 0xc32f200  (thumb)

void FUN_0c32f200(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (((int)((uint)*(byte *)(param_1 + 0x12) << 0x1d) < 0) ||
     (-1 < (int)((uint)*(byte *)(param_2 + 0x2f) << 0x1f))) {
    if (((param_3 == 0) || (*(char *)(param_3 + 9) != '\x03')) ||
       ((*(char *)(param_3 + 10) != *(char *)(param_1 + 0xb) && (*(char *)(param_1 + 0xb) != '\0')))
       ) {
      iVar1 = 0xc3;
    }
    else {
      iVar1 = __element__(0,param_3,**(undefined2 **)(param_1 + 0xc),0x1b,0,0);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 0x12) = *(byte *)(param_1 + 0x12) & 0xfe;
        FUN_0c32ecc0(param_1,param_3);
        return;
      }
    }
  }
  else {
    iVar1 = 199;
  }
  if ((-1 < (int)((uint)*(byte *)(param_1 + 0x12) << 0x1f)) ||
     (iVar2 = FUN_0c335350(param_2 + 0x20,8,0), iVar2 << 0x1c < 0)) {
    FUN_0c32934c(param_1,param_3,0,iVar1);
  }
  return;
}


