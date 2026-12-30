// FUN_0c3265d0 @ 0xc3265d0  (FUN_0c3a2658)

void FUN_0c3265d0(void)

{
  longlong lVar1;
  uint *puVar2;
  undefined8 uStack_50;
  undefined1 auStack_44 [36];
  uint uStack_20;
  
  uStack_50 = func_0x0c134b24();
  puVar2 = (uint *)stop_algo();
  if (puVar2 == (uint *)0x0) {
    func_0x0c130d20(7,0x2cb60fe8,0x2cd057e4,0xba);
  }
  func_0x0c1349ac(&uStack_50,auStack_44);
  puVar2[6] = 0xc1870000;
  puVar2[7] = 0x462884f;
  lVar1 = (ulonglong)(uStack_20 + (uint)uStack_50) * 1000000000;
  puVar2[2] = (uint)lVar1;
  *puVar2 = *puVar2 | 4;
  puVar2[3] = (uStack_50._4_4_ + ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uStack_20,(uint)uStack_50))
              * 1000000000 + (int)((ulonglong)lVar1 >> 0x20);
  return;
}


