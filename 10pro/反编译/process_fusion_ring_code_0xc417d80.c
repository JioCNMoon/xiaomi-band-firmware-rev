// process_fusion_ring_code @ 0xc417d80  (FUN_0c3a2658)

void process_fusion_ring_code(void)

{
  int iVar1;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  
  iVar1 = func_0x0c418cc0();
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb8fa1c,0x2cb8e884,0x2cd1c6d0);
    return;
  }
  func_0x0c4173bc();
  uRam2010e561 = 1;
  if (cRam2010e388 != '\0') {
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_3e = 0x1e;
    (*pcRam200eb6e0)(auStack_44);
    cRam2010e388 = 0;
    return;
  }
  uRam2010e564 = func_0x0c41bfbc(iVar1);
  iRam2010e3a4 = iRam2010e3a4 + 1;
  func_0x0c130d20(4,0x2cb8fa34,0x2cb8e884,0x2cd1c6d0,iRam2010e3a4);
  subscribe_protobuf(0x4b,iRam2010e3a4);
  return;
}


