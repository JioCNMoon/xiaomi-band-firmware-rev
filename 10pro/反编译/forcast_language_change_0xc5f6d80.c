// forcast_language_change @ 0xc5f6d80  (FUN_0c3a2658)

void forcast_language_change(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  
  iVar2 = iRam201252e4;
  uVar5 = (uint)bRam20124ee1;
  if (uVar5 < 10) {
    iVar3 = iRam201252e4 + uVar5 * 0x28;
    *(undefined4 *)(iVar3 + 0x648) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(iVar3 + 0x64c) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(iVar3 + 0x650) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar3 + 0x654) = *(undefined4 *)(param_3 + 0x14);
  }
  bRam20124ee1 = (byte)(uVar5 + 1);
  if ((uVar5 + 1 & 0xff) < 10) {
    cVar1 = *(char *)(iVar2 + 0x960);
  }
  else {
    bVar4 = *(byte *)(iVar2 + 0x960) | 0xf;
    *(byte *)(iVar2 + 0x960) = bVar4;
    bRam20124ee1 = 0;
    func_0x0c130d20(1,0x2cbffa68,bVar4,0,param_4);
    cVar1 = *(char *)(iRam201252e4 + 0x960);
  }
  if (cVar1 != '\x0f') {
    return;
  }
  func_0x0c2239dc(uRam201252dc);
  func_0x0c21e6b4(uRam201252e0);
  return;
}


