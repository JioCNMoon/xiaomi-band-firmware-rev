// media_protocol_parse_list_query_song @ 0xc11c8c4  (thumb)

undefined4 media_protocol_parse_list_query_song(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  undefined1 uStack_20;
  undefined1 auStack_1f [7];
  
  uStack_20 = (undefined1)param_1;
  uRam200bcf18 = (short)param_1;
  func_0x0c4349f0(auStack_1f,param_2,4);
  if ((uint)bRam200bcef3 == param_1 >> 8) {
    uVar3 = FUN_0c11c814(0xa2,&uStack_20);
  }
  else {
    auStack_24[0] = 0xff;
    iVar1 = FUN_0c11c814(0xc2,auStack_24);
    if (iVar1 == 0) {
      uRam200bcef4 = (undefined1)(param_1 >> 8);
      *(undefined2 *)(iRam200bcf24 + 4) = 4;
      iVar2 = *(ushort *)(iRam200bcf24 + 4) + 8;
      iVar1 = iRam200bcf24 + iVar2;
      *(undefined1 *)(iRam200bcf24 + iVar2) = 0xa2;
      func_0x0c4349f0(iVar1 + 1,&uStack_20,5);
      *(undefined2 *)(iRam200bcf24 + 2) = 6;
      uRam200bcef2 = uRam200bcef1;
      uRam200bcef1 = 1;
      uVar3 = 0;
      uRam200bcf18 = (short)param_1;
    }
    else {
      uVar3 = 3;
    }
  }
  return uVar3;
}


