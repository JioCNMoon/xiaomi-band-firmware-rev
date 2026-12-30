// FUN_0c6825bc @ 0xc6825bc  (thumb)

undefined8 FUN_0c6825bc(void)

{
  undefined8 in_d7;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  _uStack00000008 = in_d7;
  _fusion_async_cb();
  uVar1 = FUN_0c67db3c();
  uVar2 = _fusion_async_cb();
  uVar3 = _fusion_async_cb();
  uVar2 = FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                       (int)((ulonglong)uVar3 >> 0x20));
  uVar1 = FUN_0c67db3c((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),(int)uVar2,
                       (int)((ulonglong)uVar2 >> 0x20));
  uVar1 = FUN_0c67db3c(uStack00000008,uStack0000000c,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return uVar1;
}


