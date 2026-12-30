// FUN_0c635450 @ 0xc635450  (thumb)

int FUN_0c635450(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 auStack_30 [16];
  undefined4 uStack_20;
  
  uVar3 = (uint)uRam2ccdb914;
  iVar1 = FUN_0c2297c4(param_1,auStack_30,uVar3);
  uVar4 = FUN_0c67ddfc(uStack_20);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40240000);
  iVar2 = FUN_0c67e40c();
  if (iRam200dee2c == iVar2) {
    iVar1 = uVar3 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
    return iVar1;
  }
  iRam200dee2c = iVar2;
  iVar2 = FUN_0c635208();
  return iVar2;
}


