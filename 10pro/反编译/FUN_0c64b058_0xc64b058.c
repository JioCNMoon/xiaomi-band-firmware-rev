// FUN_0c64b058 @ 0xc64b058  (thumb)

undefined4 FUN_0c64b058(void)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((iRam20126738 == 0) && (cRam201266c0 == '\0')) {
    iVar2 = 10;
    while (iRam20126738 = on_sleep_reminder_create(), iRam20126738 == 0) {
      if (iVar2 == 0) {
        iRam20126738 = 0;
        return 0xffffffff;
      }
      FUN_0c130d20(3,0x2cc141c4,0x2cb9da58,0x2cd4a5e8,iVar2);
      iVar2 = iVar2 + -1;
    }
    uVar1 = FUN_0c641480();
    FUN_0c2214e8(uVar1,0x201266c4,&UNK_0c709d7d);
    iVar2 = iRam20126738;
    uVar1 = FUN_0c641480();
    FUN_0c2ef26c(iVar2,uVar1);
    iRam20126734 = __stopPropagation__(iRam20126738,0x2cd4a744);
    if (iRam20126734 != 0) {
      iVar2 = FUN_0c2ef4f4(iRam20126738);
      if (iVar2 == 4) {
        FUN_0c130d20(6,0x2cc14244,0x2cb9da58,0x2cd4a5e8);
        FUN_0c645258(0x2cd49454);
        FUN_0c645340();
      }
      return 0;
    }
    FUN_0c130d20(3,0x2cc141f4,0x2cb9da58,0x2cd4a5e8);
    FUN_0c648a98(0x2cc14224,0);
    FUN_0c2ef24c(iRam20126738);
    iRam20126738 = 0;
  }
  else {
    FUN_0c130d20(3,0x2cc14188,0x2cb9da58,0x2cd4a5e8,iRam20126738,cRam201266c0);
  }
  return 0xffffffff;
}


