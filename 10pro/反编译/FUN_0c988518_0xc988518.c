// FUN_0c988518 @ 0xc988518  (thumb)

void FUN_0c988518(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  byte bStack00000004;
  byte bStack00000005;
  byte bStack00000006;
  undefined3 uStack00000008;
  undefined4 in_stack_0000000c;
  
  _bStack00000004 = param_2;
  func_0x0ca000a0();
  uVar1 = (ushort)bStack00000004;
  uVar2 = (ushort)bStack00000005;
  uVar3 = (ushort)bStack00000006;
  uStack00000008 =
       CONCAT12((char)((uint)(((short)uVar3 * 0xb2 + 0x80) * 0x8081) >> 0x17),
                CONCAT11((char)((uint)(((short)uVar2 * 0xb2 + 0x80) * 0x8081) >> 0x17),
                         (char)((uint)(((short)uVar1 * 0xb2 + 0x80) * 0x8081) >> 0x17)));
  func_0x0ca000a0(param_1,uStack00000008,0x20);
  in_stack_0000000c =
       CONCAT22(CONCAT11(in_stack_0000000c._3_1_,(char)(((short)uVar3 * 0x66 + 0x80U) / 0xff)),
                CONCAT11((char)(((short)uVar2 * 0x66 + 0x80U) / 0xff),
                         (char)(((short)uVar1 * 0x66 + 0x80U) / 0xff)));
  func_0x0ca000a0(param_1,in_stack_0000000c,0x80);
  return;
}


