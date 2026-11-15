//  @ 0xc269f94  (thumb)

void FUN_0c269f94(undefined4 param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_60 = 0xff4cbfff;
  uStack_54 = 0x3c0000;
  uStack_50 = 0xff2fff7b;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_44 = 0x78003c;
  uStack_40 = 0xffffe61b;
  uStack_14 = 0xf000b4;
  uStack_34 = 0xb40078;
  uStack_30 = 0xffff5454;
  uStack_24 = 0x12c00f0;
  uStack_20 = 0xffff8b4a;
  if (*(short *)(param_2 + 0x40) != 5) {
    iVar1 = func_0x0c1d998c(*(undefined4 *)(param_2 + 0x44),0x50);
    if (iVar1 == 0) goto LAB_0c26a010;
    *(int *)(param_2 + 0x44) = iVar1;
  }
  *(undefined2 *)(param_2 + 0x40) = 5;
  func_0x0c4349f0(*(undefined4 *)(param_2 + 0x44),&uStack_60,0x50);
  func_0x0c1bb38a(param_2);
LAB_0c26a010:
  uVar2 = 0;
  while( true ) {
    if (*(ushort *)(param_2 + 0x40) <= uVar2) break;
    *(undefined1 *)(*(int *)(param_2 + 0x44) + (uint)uVar2 * 0x10 + 4) = 0x4c;
    uVar2 = uVar2 + 1;
  }
  func_0x0c1bb38a(param_2);
  *(undefined2 *)(param_2 + 0x24) = 0x78;
  func_0x0c1bb38a(param_2);
  func_0x0c1dc944(param_2,0,300);
  func_0x0c1dca2a(param_2,0);
  func_0x0c1bbaba(param_2,2);
  FUN_0c269540(param_2);
  func_0x0c1c2fca(param_2,0,0x30000);
  func_0x0c1c2e8a(param_2,0x54,0x2c6b740f,0x30000);
  func_0x0c1c309a(param_2,0x86,0x30000);
  return;
}


