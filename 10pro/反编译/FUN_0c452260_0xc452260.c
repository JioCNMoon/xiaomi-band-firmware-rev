// FUN_0c452260 @ 0xc452260  (thumb)

void FUN_0c452260(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c4cd80c();
  iVar1 = iVar1 + 1;
  puVar2 = (undefined1 *)func_0x0c4c7a40(iVar1 * 0x14);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0c130d20(3,0x2cb99748,0x2cb98d18,0x2cd1fd0c);
    iVar1 = iRam20110268;
    puVar2 = puRam2011026c;
  }
  else {
    func_0x0c4c9520(puVar2,0,iVar1 * 0x14);
    uVar3 = FUN_0c125c38(uRam20110258);
    puVar2[1] = 3;
    *(undefined4 *)(puVar2 + 4) = uVar3;
    uVar3 = FUN_0c4ce168(10,8);
    *(undefined4 *)(puVar2 + 8) = uVar3;
    puVar2[0xc] = 10;
    *puVar2 = 1;
    puVar5 = puVar2;
    uVar6 = 0;
    do {
      FUN_0c4cd7b4(uVar6 & 0xff);
      uVar3 = FUN_0c125c38();
      puVar5[0x15] = 3;
      *(undefined4 *)(puVar5 + 0x18) = uVar3;
      uVar3 = FUN_0c4ce168(uVar6 & 0xff,8);
      uVar7 = uVar6 + 1;
      *(undefined4 *)(puVar5 + 0x1c) = uVar3;
      puVar5[0x20] = (char)uVar6;
      puVar5 = puVar5 + 0x14;
      *puVar5 = 1;
      uVar6 = uVar7;
    } while (uVar7 != 10);
    if (puRam2011026c != (undefined1 *)0x0) {
      func_0x0c4c7aa8();
    }
  }
  puRam2011026c = puVar2;
  iRam20110268 = iVar1;
  uVar3 = FUN_0c125c38(uRam20110250);
  uVar4 = FUN_0c99b504(param_1);
  widget_emoji_disable(uVar4,uVar3,1,0,0);
  puStack_44 = &UNK_0c512501;
  uStack_50 = 0x20110268;
  puStack_4c = &UNK_0c512209;
  puStack_48 = &UNK_0c5125ad;
  puStack_3c = &UNK_0c512175;
  puStack_38 = &UNK_0c512175;
  puStack_34 = &UNK_0c512175;
  uStack_30 = 0;
  uStack_40 = 0;
  uStack_2c = 0;
  widget12_emoji_update(uVar4,&uStack_50);
  FUN_0c99bcc8(uVar4);
  return;
}


