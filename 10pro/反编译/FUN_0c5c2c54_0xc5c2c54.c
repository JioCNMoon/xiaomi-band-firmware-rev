// FUN_0c5c2c54 @ 0xc5c2c54  (thumb)

void FUN_0c5c2c54(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  uVar1 = uRam2012034c;
  func_0x0c4c89c0(uRam2012034c,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  uVar1 = FUN_0c99b504(uRam2012034c);
  uRam20120340 = uVar1;
  uVar2 = FUN_0c125c38(0x2cbf09a8);
  widget_emoji_disable(uVar1,uVar2,0,0,0);
  func_0x0c4c8980(auStack_40,0,0x28);
  uStack_3c = 0xc682775;
  puStack_38 = &UNK_0c6828ad;
  uStack_2c = 0xc682785;
  puStack_28 = &UNK_0c682c45;
  puStack_34 = &UNK_0c682801;
  puStack_24 = &UNK_0c682c35;
  func_0x0c4c8628(uRam20120340,0x148,0x200007d1);
  uVar1 = uRam20120340;
  func_0x0c4c89c0(uRam20120340,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c80a0(uRam20120340,0x38,0);
  func_0x0c4c8248(uRam20120340,8,0);
  widget12_emoji_update(uRam20120340,auStack_40);
  FUN_0c99dbe8(uRam20120340,0);
  FUN_0c99bcc8(uRam20120340);
  func_0x0c4c91b0(uRam2012034c,0x10);
  iVar3 = codePointAt();
  if (iVar3 != 1) {
    return;
  }
  uVar1 = FUN_0c988474(uRam2012034c);
  func_0x0c4c8628(uVar1,0xa0,0x58);
  FUN_0c988510(uVar1,0xffa30f);
  FUN_0c9884ec(uVar1,0x2cb861c4);
  func_0x0c4c9188(uVar1,5,0,0xfffffffc);
  func_0x0c4c83f0(uVar1,0xc682795,7,0);
  return;
}


