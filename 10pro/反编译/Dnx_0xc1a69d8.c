// Dnx @ 0xc1a69d8  (thumb)

void Dnx(int *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_0c1a64d8();
  if (iVar1 == 0) {
    if ((*(char *)(*param_1 + 5) == '\x01') && (param_1[2] == 3)) {
      iVar1 = param_1[0x10];
      bVar2 = *(char *)(*param_1 + 4) == '\x01';
      if (bVar2) {
        *(undefined4 *)(iVar1 + 0x214) = 1;
      }
      if (!bVar2) {
        *(undefined4 *)(iVar1 + 0x218) = 1;
      }
    }
    param_1[1] = 0;
    param_1[2] = 1;
    FUN_0c1a6344(param_1);
  }
  return;
}


