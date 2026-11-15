// subscribe_all_womenhealth_protobuf @ 0xc5f6c58  (FUN_0c3a2658)

void subscribe_all_womenhealth_protobuf(void)

{
  undefined4 uVar1;
  byte bVar2;
  
  func_0x0c130d20(1,0x2cbffa18,*(undefined1 *)(iRam201252e4 + 0x961));
  bVar2 = *(char *)(iRam201252e4 + 0x961) + 1;
  *(byte *)(iRam201252e4 + 0x961) = bVar2;
  if (bVar2 < 0x15) {
    return;
  }
  func_0x0c130d20(3,0x2cbffa30);
  uVar1 = uRam201252dc;
  *(undefined1 *)(iRam201252e4 + 0x960) = 0;
  func_0x0c2239dc(uVar1);
  func_0x0c21e6b4(uRam201252e0);
  uRam20124ee5 = 0;
  uRam20124ee4 = 0;
  uRam20124ee3 = 0;
  uRam20124ee2 = 0;
  uRam20124ee1 = 0;
  return;
}


