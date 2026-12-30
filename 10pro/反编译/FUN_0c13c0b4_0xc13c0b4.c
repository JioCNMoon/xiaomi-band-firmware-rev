// FUN_0c13c0b4 @ 0xc13c0b4  (thumb)

undefined4 FUN_0c13c0b4(ushort *param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 2);
  if (*param_1 == param_4) {
    FUN_0c141b40();
    if ((*(char *)(iVar3 + 0x29) == '\x01') &&
       (bVar1 = *(byte *)(iVar3 + 0x2b), uVar2 = (uint)bVar1, uVar2 != 0)) {
      if (uVar2 - 1 < 2) {
        if (0xfe < param_2) {
          param_2 = 0xff;
        }
        if (uVar2 == 1) {
          bVar1 = 2;
        }
        *(char *)(iVar3 + 0x17d) = (char)param_2;
        if (uVar2 == 1) {
          *(byte *)(iVar3 + 0x2b) = bVar1;
        }
        truncated();
        return 0;
      }
      FUN_0c124180(0x2cb2ae28,0x5e,0);
    }
    truncated();
  }
  return 0xffffffa1;
}


