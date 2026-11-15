/* Open_Punctuation @ 0xc597b40 */

void Open_Punctuation(undefined4 param_1,uint param_2,int param_3)

{
  uint unaff_r4;
  uint unaff_r8;
  int in_r12;
  byte in_CY;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  int iStack_8;
  
  iStack_8 = in_r12 + (param_2 >> 8) +
                      (uint)(CARRY4(unaff_r4,param_2 >> 8) ||
                            CARRY4(unaff_r4 + (param_2 >> 8),
                                   (uint)(CARRY4(unaff_r8,param_2 >> 8) ||
                                         CARRY4(unaff_r8 + (param_2 >> 8),(uint)in_CY))));
  (**(code **)(iRam0c597b84 + 0x18))(uRam0c597b88,param_3 << 1);
  func_0x0c4c89d4(auStack_34,0,0x2c);
  uStack_30 = uRam0c597b8c;
  (**(code **)(iRam0c597b90 + 4))(auStack_34);
  return;
}

