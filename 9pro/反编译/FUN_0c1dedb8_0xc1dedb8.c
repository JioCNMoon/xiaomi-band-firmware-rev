// FUN_0c1dedb8 @ 0xc1dedb8  (thumb)

uint FUN_0c1dedb8(int param_1)

{
  ushort uStack_10;
  ushort uStack_e;
  ushort uStack_c;
  ushort uStack_a;
  
  app_timer_create_new
            (&uStack_10,(int)*(short *)(param_1 + 0x2c),(int)*(short *)(param_1 + 0x2e),
             (int)*(short *)(param_1 + 0x30),*(undefined2 *)(param_1 + 0x36),param_1 + 0x32);
  return (uStack_c + 1) - (uint)uStack_10 & 0xffff | ((uStack_a + 1) - (uint)uStack_e) * 0x10000;
}


