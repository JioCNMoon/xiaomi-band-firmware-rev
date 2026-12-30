// FUN_0c45272c @ 0xc45272c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45272c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  int *unaff_r7;
  undefined1 *puVar3;
  int iVar4;
  int unaff_r11;
  
  *unaff_r7 = param_1;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb99748,0x2cb98d18,0x2cd1fc90);
  }
  else {
    func_0x0c4c9520(param_1,0);
    if (unaff_r5 != 0) {
      iVar4 = 0;
      puVar3 = (undefined1 *)*unaff_r7;
      do {
        FUN_0c4cdfd4();
        uVar1 = FUN_0c125c38();
        *(undefined4 *)(puVar3 + 4) = uVar1;
        puVar3[1] = 10;
        uVar1 = FUN_0c4ce094();
        iVar4 = iVar4 + 1;
        *(undefined4 *)(puVar3 + 0x10) = uVar1;
        *puVar3 = 2;
        puVar3 = puVar3 + 0x14;
      } while (unaff_r5 != iVar4);
    }
    if (*(int *)(unaff_r11 + 0x1c) != 0) {
      func_0x0c4c7aa8();
    }
    iVar4 = *unaff_r7;
    *(int *)(unaff_r11 + 0x18) = unaff_r5;
    *(int *)(unaff_r11 + 0x1c) = iVar4;
  }
  uVar1 = FUN_0c125c38(uRam20110254);
  uVar2 = FUN_0c99b504(unaff_r7[1]);
  widget_emoji_disable(uVar2,uVar1,1,0);
  unaff_r7[4] = (int)&UNK_0c5125ad;
  iVar4 = _FUN_0c452814;
  unaff_r7[5] = (int)&UNK_0c512501;
  unaff_r7[2] = 0x20110278;
  unaff_r7[7] = iVar4;
  unaff_r7[8] = iVar4;
  unaff_r7[9] = iVar4;
  unaff_r7[10] = 0;
  unaff_r7[3] = (int)&UNK_0c512209;
  unaff_r7[6] = 0;
  unaff_r7[0xb] = 0;
  widget12_emoji_update(uVar2,unaff_r7 + 2);
  FUN_0c99bcc8(uVar2);
  return;
}


