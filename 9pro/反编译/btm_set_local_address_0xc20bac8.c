// btm_set_local_address @ 0xc20bac8  (thumb)

uint btm_set_local_address(void)

{
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_34 [12];
  undefined1 uStack_28;
  char cStack_24;
  int iStack_20;
  
  func_0x0c03b094(0,&uStack_48);
  uStack_50 = uStack_48;
  uStack_4c = uStack_44;
  func_0x0c0712d4(&uStack_50,auStack_34);
  return iStack_20 + 0x76cU & 0xffff | (uint)CONCAT11(uStack_28,cStack_24 + '\x01') << 0x10;
}


