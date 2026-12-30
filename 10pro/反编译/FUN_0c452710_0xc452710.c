// FUN_0c452710 @ 0xc452710  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c452710(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint unaff_r4;
  int *unaff_r7;
  undefined1 *puVar5;
  int unaff_r11;
  
  unaff_r7[1] = param_1;
  if (unaff_r4 < 0xb) {
    iVar1 = FUN_0c4ce168();
    iVar2 = func_0x0c4c7a40(iVar1 * 0x14);
    *unaff_r7 = iVar2;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb99748,0x2cb98d18,0x2cd1fc90);
    }
    else {
      func_0x0c4c9520(iVar2,0,iVar1 * 0x14);
      if (iVar1 != 0) {
        iVar2 = 0;
        puVar5 = (undefined1 *)*unaff_r7;
        do {
          FUN_0c4cdfd4();
          uVar3 = FUN_0c125c38();
          *(undefined4 *)(puVar5 + 4) = uVar3;
          puVar5[1] = 10;
          uVar3 = FUN_0c4ce094();
          iVar2 = iVar2 + 1;
          *(undefined4 *)(puVar5 + 0x10) = uVar3;
          *puVar5 = 2;
          puVar5 = puVar5 + 0x14;
        } while (iVar1 != iVar2);
      }
      if (*(int *)(unaff_r11 + 0x1c) != 0) {
        func_0x0c4c7aa8();
      }
      iVar2 = *unaff_r7;
      *(int *)(unaff_r11 + 0x18) = iVar1;
      *(int *)(unaff_r11 + 0x1c) = iVar2;
    }
  }
  else {
    FUN_0c130d20(3,0x2cb9986c,0x2cb98d18,0x2cd1fc90);
  }
  uVar3 = FUN_0c125c38(uRam20110254);
  uVar4 = FUN_0c99b504(unaff_r7[1]);
  widget_emoji_disable(uVar4,uVar3,1,0);
  unaff_r7[4] = (int)&UNK_0c5125ad;
  iVar1 = _FUN_0c452814;
  unaff_r7[5] = (int)&UNK_0c512501;
  unaff_r7[2] = 0x20110278;
  unaff_r7[7] = iVar1;
  unaff_r7[8] = iVar1;
  unaff_r7[9] = iVar1;
  unaff_r7[10] = 0;
  unaff_r7[3] = (int)&UNK_0c512209;
  unaff_r7[6] = 0;
  unaff_r7[0xb] = 0;
  widget12_emoji_update(uVar4,unaff_r7 + 2);
  FUN_0c99bcc8(uVar4);
  return;
}


