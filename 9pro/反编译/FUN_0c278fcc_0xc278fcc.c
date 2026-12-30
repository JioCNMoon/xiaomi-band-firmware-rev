// FUN_0c278fcc @ 0xc278fcc  (thumb)

bool FUN_0c278fcc(uint param_1,int param_2,char *param_3)

{
  short sVar1;
  
  if (param_2 != 0) {
    if (param_3 == (char *)0x0) {
      return false;
    }
    if (*param_3 == '\n') {
      return *(ushort *)(param_3 + 2) == param_1;
    }
    if (*(ushort *)(param_3 + 4) <= param_1) {
      if (*(char *)(param_2 + 0xc) == *param_3) {
        sVar1 = *(short *)(param_3 + 6);
        *(short *)(param_3 + 6) = sVar1 + 1;
        return *(short *)(param_3 + 2) == sVar1;
      }
      return false;
    }
  }
  return false;
}


