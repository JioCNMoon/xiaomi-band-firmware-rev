// FUN_0c452994 @ 0xc452994  (thumb)

void FUN_0c452994(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_4;
  uStack00000004 = param_3;
  FUN_0c130d20(6,0x2cb99994,0x2cb9991c,0x2cd1fd58);
  func_0x0c4c9188(*(undefined4 *)(*unaff_r4 + 8),2,0,
                  0x19 - (int)(*(ushort *)(unaff_r7 + 0x1a) - 0x50) / 2);
  puVar3 = (undefined4 *)*unaff_r4;
  uVar1 = func_0x0c4c8f30(*unaff_r6);
  *puVar3 = uVar1;
  uVar4 = *(undefined4 *)*unaff_r4;
  uVar1 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8830(*(undefined4 *)*unaff_r4,2,0);
  uVar4 = *(undefined4 *)*unaff_r4;
  uVar1 = FUN_0c125c38(0x2cb999bc);
  func_0x0c4c8d60(uVar4,uVar1);
  func_0x0c4c8420(*(undefined4 *)*unaff_r4,0x144);
  func_0x0c4c9188(*(undefined4 *)*unaff_r4,2,0,0x80);
  iVar5 = *unaff_r4;
  uVar1 = func_0x0c4c8f30(*unaff_r6);
  *(undefined4 *)(iVar5 + 4) = uVar1;
  uVar4 = *(undefined4 *)(*unaff_r4 + 4);
  uVar1 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar4,uVar1,0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r4 + 4),2,0);
  if (unaff_r5 == 0xc) {
    iVar5 = *unaff_r4;
    uVar1 = 0x2cb999dc;
  }
  else if (unaff_r5 == 5) {
    iVar5 = *unaff_r4;
    uVar1 = 0x2cb99a00;
  }
  else {
    if (unaff_r5 != 0x13) {
      if (unaff_r5 == 0x2b) {
        uVar4 = *(undefined4 *)(*unaff_r4 + 4);
        uVar1 = FUN_0c125c38(0x2cb99a4c);
        func_0x0c4c8d60(uVar4,uVar1);
      }
      else if (unaff_r5 < 0x100) {
        uVar4 = *(undefined4 *)(*unaff_r4 + 4);
        uVar1 = FUN_0c125c38(0x2cb99a64);
        func_0x0c4c8d60(uVar4,uVar1);
      }
      else {
        FUN_0c130d20(6,0x2cb99a84,0x2cb999d0,0x2cd1fd58);
        iVar5 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
        if (iVar5 == 0) {
          func_0x0c4c8960(*(undefined4 *)(*unaff_r4 + 4),1);
        }
      }
      goto LAB_0c452a8c;
    }
    iVar5 = *unaff_r4;
    uVar1 = 0x2cb99a28;
  }
  uVar4 = *(undefined4 *)(iVar5 + 4);
  uVar1 = FUN_0c125c38(uVar1);
  func_0x0c4c9490(uVar4,uVar1);
LAB_0c452a8c:
  func_0x0c4c8420(*(undefined4 *)(*unaff_r4 + 4),0x144);
  func_0x0c4c8bf8(*(undefined4 *)(*unaff_r4 + 4),0);
  uStack00000000 = 8;
  func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[1],*(undefined4 *)*unaff_r4,0xe,0);
  iVar2 = *unaff_r4;
  uVar1 = FUN_0c988474(*unaff_r6);
  iVar5 = *unaff_r4;
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(iVar5 + 0xc),0x144,0x50);
  iVar5 = func_0x0c4c81c0(*(undefined4 *)(*unaff_r4 + 4),1);
  if (iVar5 == 0) {
    uStack00000000 = 0x18;
    func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  }
  else {
    uStack00000000 = 0x18;
    func_0x0c4c8ef0(((undefined4 *)*unaff_r4)[3],*(undefined4 *)*unaff_r4,0xe,0);
  }
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0xc),0x28,0);
  iVar5 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 4) = 0x2222;
  *(undefined1 *)(unaff_r7 + 6) = 0x22;
  func_0x0c4c8cb8(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(unaff_r7 + 4),0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar1,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar1 = FUN_0c125c38(0x2cb99aa0);
  FUN_0c988688(uVar4,0x2cb417c4,uVar1);
  iVar5 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 8) = 0xffff;
  *(undefined1 *)(unaff_r7 + 10) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(unaff_r7 + 8));
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0xc),&UNK_0c512d51,4);
  iVar5 = *unaff_r4;
  uVar1 = FUN_0c988474(*unaff_r6);
  *(undefined4 *)(iVar5 + 0x10) = uVar1;
  func_0x0c4c8628(*(undefined4 *)(*unaff_r4 + 0x10),0x144,0x50);
  uStack00000000 = 8;
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r4 + 0x10),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0);
  func_0x0c4c8500(*(undefined4 *)(*unaff_r4 + 0x10),0x28,0);
  iVar5 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
  func_0x0c4c8cb8(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(unaff_r7 + 0xc),0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar1,0);
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar1 = FUN_0c125c38(0x2cb99ab4);
  FUN_0c988688(uVar4,0x2cb417c4,uVar1);
  iVar5 = *unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  FUN_0c9885b4(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r4 + 0x10),&UNK_0c5128a5,4,0);
  return;
}


