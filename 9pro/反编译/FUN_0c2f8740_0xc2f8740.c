// FUN_0c2f8740 @ 0xc2f8740  (thumb)

undefined4 FUN_0c2f8740(ushort *param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  if (*param_1 == param_4) {
    FUN_0c46a920();
    iVar2 = *(int *)(param_1 + 2);
    if ((*(char *)(iVar2 + 0x21) == '\x01') && (uVar1 = (uint)*(byte *)(iVar2 + 0x23), uVar1 != 0))
    {
      if (1 < uVar1 - 1) {
        uVar1 = 0;
        FUN_0c064b8a(0x2c6f0247,0x5f);
      }
      if (0xfe < param_2) {
        param_2 = 0xff;
      }
      bVar3 = uVar1 == 1;
      if (bVar3) {
        uVar1 = 2;
      }
      *(char *)(iVar2 + 0x15d) = (char)param_2;
      if (bVar3) {
        *(char *)(iVar2 + 0x23) = (char)uVar1;
      }
      FUN_0c2f76e4();
      return 0;
    }
    FUN_0c2f76e4();
  }
  return 0xffffffa1;
}


