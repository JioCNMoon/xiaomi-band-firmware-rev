// fuel_gauge @ 0xc375808  (FUN_0c3a2658)

void fuel_gauge(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 uStack_20;
  int iStack_18;
  
  func_0x0c130d20(6,0x2cb72bbc,0x2cb725ac);
  if ((*(ushort *)(param_2 + 0xc) & 0xff02) == 0) {
    func_0x0c130d20(3,0x2cb72bd8,0x2cb725ac);
    return;
  }
  uStack_20 = 0;
  iStack_18 = 0;
  func_0x0c3755fc(param_1 + 0x1fc,&uStack_20);
  func_0x0c3755fc(param_1 + 0x2d0,&uStack_20);
  func_0x0c3755fc(param_1 + 0x370,&uStack_20);
  puVar1 = (uint *)uStack_20;
  if ((uint *)uStack_20 != (uint *)0x0) {
    puVar2 = uStack_20._4_4_;
    while (puVar3 = puVar2, puVar1 != puVar2) {
      while( true ) {
        puVar2 = puVar3 + -3;
        if (-1 < (int)((uint)(byte)*puVar2 << 0x1f)) break;
        func_0x0c688864(puVar3[-1],*puVar2 & 0xfffffffe);
        puVar3 = puVar2;
        if (puVar1 == puVar2) goto LAB_0c375872;
      }
    }
LAB_0c375872:
    func_0x0c688864(puVar1,iStack_18 - (int)puVar1);
  }
  return;
}


