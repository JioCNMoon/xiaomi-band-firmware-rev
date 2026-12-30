// FUN_0c318a20 @ 0xc318a20  (thumb)

void FUN_0c318a20(int param_1,int param_2)

{
  bool bVar1;
  
  if (*(char *)(param_1 + 0x47) == '\x03') {
    FUN_0c318748(param_1,0,*(ushort *)(param_1 + 0x5e) & 2 | 0x1000);
    FUN_0c3189c0(param_1,1);
    param_2 = param_2 << 0x18;
    bVar1 = param_2 < 0;
    if (bVar1) {
      param_2 = 1;
    }
    if (bVar1) {
      *(char *)(param_1 + 0x5c) = (char)param_2;
      *(char *)(param_1 + 0x60) = (char)param_2;
    }
    else {
      *(char *)(param_1 + 0x5c) = *(char *)(param_1 + 0x5c) + '\x01';
    }
  }
  return;
}


