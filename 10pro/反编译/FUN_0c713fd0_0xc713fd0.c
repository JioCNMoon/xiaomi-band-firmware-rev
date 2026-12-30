// FUN_0c713fd0 @ 0xc713fd0  (thumb)

undefined4 FUN_0c713fd0(undefined4 param_1,ushort *param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  short sStack_5a;
  char acStack_58 [32];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = (uint)param_4;
  uStack_38 = 0x5900;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_1c = 0;
  sStack_5a = 0;
  uStack_36 = uRam200defe0;
  acStack_58[1] = '\x16';
  acStack_58[2] = -0x6b;
  acStack_58[3] = 0xfe;
  uStack_24 = param_3;
  iVar1 = FUN_0c713c60(&uStack_38,acStack_58 + 4,&sStack_5a);
  acStack_58[0] = (char)sStack_5a + '\x03';
  if (iVar1 == 0) {
    uVar2 = sStack_5a + 4;
    uVar3 = sStack_5a + 4;
    if ((uVar3 < 0x20) && (uVar3 <= *param_2)) {
      func_0x0c4c8db0(param_1,acStack_58,uVar3);
      *param_2 = uVar2;
      return 0;
    }
    iVar1 = FUN_0c714708(0x2cc220e8);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc22110,0x2cd9e1fc,*param_2,uVar3);
    }
  }
  return 9;
}


