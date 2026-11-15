// FUN_0c18b6c0 @ 0xc18b6c0  (FUN_0c3a2658)

int FUN_0c18b6c0(int param_1)

{
  char cVar1;
  
  cVar1 = (char)param_1;
  return (int)(char)((~((byte)((uint)(0x5a - param_1) >> 8) | (byte)((uint)(param_1 + -0x41) >> 8))
                      & cVar1 - 0x40U |
                      ~((byte)((uint)(0x7a - param_1) >> 8) | (byte)((uint)(param_1 + -0x61) >> 8))
                      & cVar1 + 0xbaU |
                      ~((byte)((uint)(0x39 - param_1) >> 8) | (byte)((uint)(param_1 + -0x30) >> 8))
                      & cVar1 + 5U |
                      ~((byte)((uint)(0x2b - param_1) >> 8) | (byte)((uint)(param_1 + -0x2b) >> 8))
                      & cVar1 + 0x14U |
                     ~((byte)((uint)(0x2f - param_1) >> 8) | (byte)((uint)(param_1 + -0x2f) >> 8)) &
                     cVar1 + 0x11U) - 1);
}


