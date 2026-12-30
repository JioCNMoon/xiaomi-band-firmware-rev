// FUN_0c260728 @ 0xc260728  (thumb)

bool FUN_0c260728(void)

{
  ushort uVar1;
  bool bVar2;
  longlong lVar3;
  
  uVar1 = FUN_0c2606ac(5);
  lVar3 = FUN_0c2606ac(0xc);
  if ((lVar3 == 0x32c) || (uVar1 - 2 < 2)) {
    bVar2 = true;
  }
  else {
    bVar2 = (uVar1 & 0xfffffffd) == 0x81;
  }
  return bVar2;
}


