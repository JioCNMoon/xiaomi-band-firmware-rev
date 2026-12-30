// FUN_0c4c9ae0 @ 0xc4c9ae0  (thumb)

undefined4 FUN_0c4c9ae0(undefined4 param_1,ushort *param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined1 auStack_78 [4];
  ushort uStack_74;
  short sStack_72;
  undefined1 auStack_70 [8];
  char acStack_68 [32];
  ushort uStack_48;
  undefined2 uStack_46;
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c4cfc9c();
  auStack_78[0] = 8;
  uVar2 = (uint)bRam200a1744;
  uRam200ee440 = (undefined1)param_4;
  uStack_74 = 0;
  FUN_0c0e1006(auStack_70);
  uStack_46 = uRam200a1740;
  uVar2 = (uVar2 << 0x19) >> 0x1f | 0x5800 | ((uVar2 << 0x1c) >> 0x1f) << 1 |
          (param_4 & 0x3fffffc1) << 2 | (uint)(iVar1 == 1) << 8;
  uStack_48 = uStack_74 & 0xf8 | (ushort)uVar2 | (ushort)(param_3 << 9);
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  puStack_40 = (undefined1 *)0x0;
  uStack_2c = 0;
  if (-1 < (int)(uVar2 << 0x17)) {
    puStack_40 = auStack_78;
  }
  sStack_72 = 0;
  acStack_68[1] = '\x16';
  acStack_68[2] = -0x6b;
  acStack_68[3] = 0xfe;
  puStack_44 = auStack_70;
  iVar1 = FUN_0c4c98b8(&uStack_48,acStack_68 + 4,&sStack_72);
  acStack_68[0] = (char)sStack_72 + '\x03';
  if (iVar1 != 0) {
    return 9;
  }
  uVar3 = sStack_72 + 4;
  uVar4 = sStack_72 + 4;
  if ((uVar4 < 0x20) && (uVar4 <= *param_2)) {
    func_0x0c4349f0(param_1,acStack_68,uVar4);
    *param_2 = uVar3;
    uVar5 = 0;
  }
  else {
    iVar1 = FUN_0c4ca1c8(0x2c7b118c);
    if (iVar1 == 0) {
      return 9;
    }
    draw_alipay_select_list(0x2c7b11b4,0x2c7b11e0,*param_2,uVar4);
    uVar5 = 9;
  }
  return uVar5;
}


