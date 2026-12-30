// FUN_0c53585c @ 0xc53585c  (thumb)

void FUN_0c53585c(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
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
  
  bVar1 = bRam201198c8;
  if (bRam201198c8 < 0xb) {
    iVar2 = FUN_0c4ce168(bRam201198c8,8);
    puVar3 = (undefined1 *)func_0x0c4c7a40(iVar2 * 0x14);
    if (puVar3 == (undefined1 *)0x0) {
      FUN_0c130d20(3,0x2cb99748,0x2cb988f8,0x2cd2f1d8);
      iVar2 = iRam201198c0;
      puVar3 = puRam201198c4;
    }
    else {
      func_0x0c4c9520(puVar3,0,iVar2 * 0x14);
      if (iVar2 != 0) {
        iVar7 = 0;
        puVar6 = puVar3;
        do {
          FUN_0c4cdfd4(bVar1,iVar7,8);
          uVar4 = FUN_0c125c38();
          *(undefined4 *)(puVar6 + 4) = uVar4;
          puVar6[1] = 10;
          uVar4 = FUN_0c4ce094(bVar1,iVar7,8);
          iVar7 = iVar7 + 1;
          *(undefined4 *)(puVar6 + 0x10) = uVar4;
          *puVar6 = 2;
          puVar6 = puVar6 + 0x14;
        } while (iVar2 != iVar7);
      }
      if (puRam201198c4 != (undefined1 *)0x0) {
        func_0x0c4c7aa8();
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cb9986c,0x2cb988f8,0x2cd2f1d8);
    iVar2 = iRam201198c0;
    puVar3 = puRam201198c4;
  }
  puRam201198c4 = puVar3;
  iRam201198c0 = iVar2;
  uVar4 = FUN_0c125c38(uRam2011989c);
  uVar5 = FUN_0c99b504(param_1);
  widget_emoji_disable(uVar5,uVar4,1,0,0);
  puStack_48 = &UNK_0c5f5709;
  puStack_44 = &UNK_0c5f565d;
  uStack_50 = 0x201198c0;
  puStack_3c = &UNK_0c5f52d5;
  puStack_38 = &UNK_0c5f52d5;
  puStack_34 = &UNK_0c5f52d5;
  uStack_30 = 0;
  puStack_4c = &UNK_0c5f5369;
  uStack_40 = 0;
  uStack_2c = 0;
  widget12_emoji_update(uVar5,&uStack_50);
  FUN_0c99bcc8(uVar5);
  return;
}


