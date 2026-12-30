// FUN_0c2165ee @ 0xc2165ee  (thumb)

void FUN_0c2165ee(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *unaff_r4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  
  if (*unaff_r4 == 0) {
    FUN_0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c699635);
  }
  else {
    iVar4 = *(int *)(*unaff_r4 + 0x24);
    *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) | 1;
    FUN_0c20ffb8();
    FUN_0c210bc0();
    uVar1 = *(uint *)(*unaff_r4 + 0x30);
    uVar3 = *(uint *)(*unaff_r4 + 0x34);
    if (uVar3 != 0 || uVar3 < (5 < uVar1)) {
      dateYearDigit1(uVar1,uVar3,&UNK_0c290e11,uVar3 - (5 >= uVar1));
    }
    if (*(int *)(*unaff_r4 + 0x18) != 0) {
      FUN_0c1bba44(*(int *)(*unaff_r4 + 0x18),1);
    }
    iVar4 = *unaff_r4;
    *(undefined1 *)(iVar4 + 0x39) = 0;
    FUN_0c1bba44(*(undefined4 *)(iVar4 + 0x10),1);
    FUN_0c1bba44(*(undefined4 *)(*unaff_r4 + 0xc),1);
    FUN_0c1bef78(*(undefined4 *)(*unaff_r4 + 0xc),0x80);
    FUN_0c1bba44(*(undefined4 *)(*unaff_r4 + 0x14),1);
    FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 8),5,0,0xfffffffc);
    FUN_0c1bbaba(*(undefined4 *)(*unaff_r4 + 8),1);
    FUN_0c1bef78(*(undefined4 *)(*unaff_r4 + 8),0x80);
    if (cRam200ba080 != '\0') {
      cRam200ba080 = '\0';
      FUN_0c1c2f4a(*(undefined4 *)(*unaff_r4 + 8),0xff,0);
    }
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    watch_breath(0x200ba070);
    FUN_0c21079c();
    iVar4 = *(int *)(*unaff_r4 + 0x1c);
    *(undefined1 *)(*unaff_r4 + 0x38) = 0;
    if (iVar4 != 0) {
      FUN_0c2eee14(iVar4,0x200caba4,0xff,0);
    }
    FUN_0c1c2faa(*(undefined4 *)(*unaff_r4 + 0x1c),0);
    uVar5 = *(undefined4 *)(*unaff_r4 + 0x1c);
    uVar2 = async_cb();
    FUN_0c1c303a(uVar5,uVar2,0);
    if (cRam200b9724 == '\0') {
      uVar2 = 0xb7;
    }
    else {
      uVar2 = 0x3e;
    }
    FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,uVar2);
    check_support_language(*(undefined4 *)(*unaff_r4 + 0x1c),0x2c698dc6,0,0);
    uRam200b9720 = uRam200b971c;
    uRam200b9718 = 0;
    cRam200b9724 = '\0';
    FUN_0c21083c();
  }
  return;
}


