// FUN_0ca6d704 @ 0xca6d704  (thumb)

undefined1 FUN_0ca6d704(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0c9e4cd0(0x10814);
  iVar1 = FUN_0c9e4d28(0x14);
  FUN_0ca4ef40(1,0,0x2ccff9f4,iVar1);
  FUN_0c9e4cd0(0x11014);
  iVar2 = FUN_0c9e4d28(0x14);
  FUN_0ca4ef40(1,0,0x2ccffa0c,iVar2);
  FUN_0c9e4cd0(0x10014);
  uVar3 = FUN_0c9e4d28(0x14);
  FUN_0ca4ef40(1,0,0x2ccffa24,uVar3);
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      return uRam200ef04c;
    }
  }
  else if (iVar2 == 0) {
    FUN_0ca4ef40(1,0,0x2ccffa3c);
    uRam200ef04c = 0;
    return 0;
  }
  FUN_0ca4ef40(1,0,0x2ccffa4c);
  uRam200ef04c = 1;
  return 1;
}


