// FUN_0c51b300 @ 0xc51b300  (thumb)

void FUN_0c51b300(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 *unaff_r9;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = func_0x0c4c8f30();
  puVar2 = (undefined4 *)*unaff_r4;
  *unaff_r9 = uVar1;
  func_0x0c4c8bf8(*puVar2,3);
  uVar5 = *(undefined4 *)*unaff_r4;
  uVar1 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar5,uVar1,0);
  func_0x0c4c8830(*(undefined4 *)*unaff_r4,2,0);
  uVar5 = *(undefined4 *)*unaff_r4;
  uVar1 = FUN_0c125c38(0x2cbc5090);
  func_0x0c4c8d60(uVar5,uVar1);
  func_0x0c4c8628(*(undefined4 *)*unaff_r4,0x144,0x30);
  func_0x0c4c9188(*(undefined4 *)*unaff_r4,2,0,0x80);
  iVar6 = *unaff_r4;
  uVar1 = func_0x0c4c8f30(*unaff_r6);
  *(undefined4 *)(iVar6 + 4) = uVar1;
  uVar5 = *(undefined4 *)(*unaff_r4 + 4);
  uVar1 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar5,uVar1,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 4),2,0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 4);
  uVar1 = FUN_0c125c38(0x2cbc50a8);
  func_0x0c4c8d60(uVar5,uVar1);
  func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 4),0x144);
  func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[1],*(undefined4 *)*unaff_r4,0xe,0);
  iVar4 = *unaff_r4;
  uVar1 = FUN_0c988bb4(*unaff_r6);
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 8) = uVar1;
  FUN_0c988bd0(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(unaff_r5 + 0xc));
  iVar6 = func_0x0c4c7b90(*(undefined4 *)(unaff_r5 + 0xc),unaff_r7 + 0x14);
  uVar3 = (uint)*(ushort *)(unaff_r7 + 0x1a);
  if ((iVar6 == 1) && (uVar3 != 0)) {
    func_0x0c4c81b8(*(undefined4 *)(*unaff_r4 + 8),0x5000 / *(ushort *)(unaff_r7 + 0x18));
    uVar3 = (uint)*(ushort *)(unaff_r7 + 0x1a);
  }
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 8),2,0,0x19 - (int)(uVar3 - 0x50) / 2);
  iVar6 = *unaff_r4;
  uVar1 = FUN_0c988474(*unaff_r6);
  *(undefined4 *)(iVar6 + 0xc) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0xc),0x144,0x58);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  iVar6 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 4) = 0x2222;
  *(undefined1 *)(unaff_r7 + 6) = 0x22;
  func_0x0c4c8cb8(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(unaff_r7 + 4),0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = Keyboard(0x2010cf1c);
  func_0x0c4c8e78(uVar5,uVar1,0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = FUN_0c125c38(0x2cbc50cc);
  FUN_0c988688(uVar5,0x2cb417c4,uVar1);
  iVar6 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0xc),100,0);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c5db63d,4,0x201181d4);
  iVar4 = *unaff_r4;
  uVar1 = FUN_0c988474(*unaff_r6);
  iVar6 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x10) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar6 + 0x10),0x144,0x58);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  iVar6 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  func_0x0c4c8cb8(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = Keyboard(0x2010cf1c);
  func_0x0c4c8e78(uVar5,uVar1,0);
  uVar5 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = FUN_0c125c38(uRam2cd1a6bc);
  FUN_0c988688(uVar5,0x2cb417c4,uVar1);
  iVar6 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0x10),100,0);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x10),&UNK_0c5db62d,4,0);
  func_0x0c4c93c0(*unaff_r6,4,0);
  return;
}


