// FUN_0c630690 @ 0xc630690  (thumb)

void FUN_0c630690(void)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  
  if (iRam201066f4 != 0) {
    if (*(char *)(iRam201066f4 + 0x18) == '\0') {
      cVar2 = *(char *)(iRam201066f4 + 0x28);
    }
    else {
      *(undefined8 *)(iRam201066f4 + 0x30) = *(undefined8 *)(iRam201066f4 + 0x20);
      FUN_0ca4ef40(6,0,0x2cc4f6b8,0x2cc4e0d8,0x2cdc7ef4);
      FUN_0c630218();
      cVar2 = *(char *)(iRam201066f4 + 0x28);
    }
    if (cVar2 == '\0') {
      cVar2 = *(char *)(iRam201066f4 + 0x2a);
    }
    else {
      puVar1 = (undefined1 *)(iRam201066f4 + 0x29);
      *(undefined1 *)(iRam201066f4 + 0x38) = *puVar1;
      FUN_0ca4ef40(6,0,0x2cc4f6cc,0x2cc4e0d8,0x2cdc7ef4,*puVar1);
      cVar2 = *(char *)(iRam201066f4 + 0x2a);
    }
    if (cVar2 == '\0') {
      uVar3 = *(uint *)(iRam201066f4 + 0x28);
    }
    else {
      puVar1 = (undefined1 *)(iRam201066f4 + 0x2b);
      *(undefined1 *)(iRam201066f4 + 0x39) = *puVar1;
      FUN_0ca4ef40(6,0,0x2cc4f6e4,0x2cc4e0d8,0x2cdc7ef4,*puVar1);
      uVar3 = *(uint *)(iRam201066f4 + 0x28);
    }
    if ((uVar3 & 0xff00ff) != 0) {
      FUN_0c63055c();
    }
    *(undefined1 *)(iRam201066f4 + 0x14) = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7ef4);
  return;
}


