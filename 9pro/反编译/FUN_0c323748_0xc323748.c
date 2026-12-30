// FUN_0c323748 @ 0xc323748  (thumb)

undefined4 FUN_0c323748(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  
  pbVar1 = *(byte **)(*piRam200d4eac + 0x58);
  pbVar2 = pbVar1;
  while( true ) {
    if (pbVar2 == (byte *)0x0) {
      for (; pbVar1 != (byte *)0x0; pbVar1 = *(byte **)(pbVar1 + -8)) {
        bVar3 = pbVar1[2];
        bVar4 = (int)((uint)bVar3 << 0x1d) < 0;
        if (bVar4) {
          bVar3 = bVar3 & 0xfb | 1;
        }
        if (bVar4) {
          pbVar1[2] = bVar3;
        }
      }
      renderPage(param_1,0,1);
      return 1;
    }
    if (((pbVar2[2] & 9) == 1) &&
       ((-1 < (int)((uint)pbVar2[1] << 0x1f) ||
        ((*(byte **)(pbVar2 + 0x14) != (byte *)0x0 && ((**(byte **)(pbVar2 + 0x14) & 9) == 0))))))
    break;
    pbVar2 = *(byte **)(pbVar2 + -8);
  }
  pbVar2[2] = pbVar2[2] & 0xfe;
  FUN_0c323710(param_1,(uint)*pbVar2 + (uint)*(ushort *)(param_1 + 8) * 0x10000,pbVar2 + 3,
               (uint)*pbVar2,param_4);
  return 0;
}


