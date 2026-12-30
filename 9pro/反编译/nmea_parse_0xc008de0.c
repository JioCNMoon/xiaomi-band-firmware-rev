// nmea_parse @ 0xc008de0  (thumb)

undefined4 nmea_parse(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  puVar4 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uVar1 = LD2OS_writeFile();
  FUN_0c006454(0x3116,(int)&uStack_14 + 2);
  uVar2 = ((uStack_14 >> 0x10) << 0x18) >> 0x1c;
  iVar3 = (uStack_14 >> 0x10 & 0xf) + 2000 + uVar2 * 10;
  *param_1 = (short)iVar3;
  FUN_0c006454(0x3115,(int)&uStack_14 + 2,uVar2 * 5,iVar3,puVar4);
  uVar2 = uStack_14 >> 0x10;
  *(byte *)(param_1 + 1) =
       (byte)((uVar2 << 0x14) >> 0x1c) + (char)((int)(uVar2 << 0x13) >> 0x1f) * -10;
  *(byte *)((int)param_1 + 3) =
       ((byte)(uStack_14 >> 0x10) & 0xf) + (byte)((uVar2 << 0x1a) >> 0x1e) * '\n';
  *(byte *)(param_1 + 2) = (byte)(uStack_14 >> 0x1d);
  FUN_0c006454(0x3114,(int)&uStack_14 + 2);
  *(byte *)((int)param_1 + 5) =
       ((byte)(uStack_14 >> 0x10) & 0xf) + (byte)(((uStack_14 >> 0x10) << 0x1a) >> 0x1e) * '\n';
  FUN_0c006454(0x3113,(int)&uStack_14 + 2);
  uVar2 = uStack_14 >> 0x10;
  *(byte *)(param_1 + 3) = (byte)((uVar2 << 0x14) >> 0x1c) + (byte)((uVar2 << 0x11) >> 0x1d) * '\n';
  *(byte *)((int)param_1 + 7) =
       ((byte)(uStack_14 >> 0x10) & 0xf) + (byte)((uVar2 << 0x19) >> 0x1d) * '\n';
  BreamHelper_EnableBlindGalSearch(uVar1);
  return 0;
}


