// FUN_0c988510 @ 0xc988510  (thumb)

void FUN_0c988510(undefined4 param_1,undefined4 param_2)

{
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 auStack_28 [2];
  undefined1 uStack_26;
  undefined4 uStack_24;
  
  func_0x0ca000a0(param_1,param_2,0);
  uStack_2c = (byte)param_2;
  uStack_2b = (byte)((uint)param_2 >> 8);
  uStack_2a = (byte)((uint)param_2 >> 0x10);
  _auStack_28 = CONCAT12((char)((uint)(((short)(ushort)uStack_2a * 0xb2 + 0x80) * 0x8081) >> 0x17),
                         CONCAT11((char)((uint)(((short)(ushort)uStack_2b * 0xb2 + 0x80) * 0x8081)
                                        >> 0x17),
                                  (char)((uint)(((short)(ushort)uStack_2c * 0xb2 + 0x80) * 0x8081)
                                        >> 0x17)));
  func_0x0ca000a0(param_1,_auStack_28,0x20);
  uStack_24 = CONCAT22(CONCAT11(uStack_24._3_1_,
                                (char)(((short)(ushort)uStack_2a * 0x66 + 0x80U) / 0xff)),
                       CONCAT11((char)(((short)(ushort)uStack_2b * 0x66 + 0x80U) / 0xff),
                                (char)(((short)(ushort)uStack_2c * 0x66 + 0x80U) / 0xff)));
  func_0x0ca000a0(param_1,uStack_24,0x80);
  return;
}


