// FUN_0c281cc0 @ 0xc281cc0  (thumb)

void FUN_0c281cc0(void)

{
  undefined4 *puVar1;
  
  *(byte *)(iRam200ce7b0 + 0x14) = *(byte *)(iRam200ce7b0 + 0x14) | 1;
  if (cRam200ce638 == '\x01') {
    puVar1 = (undefined4 *)0x200ce620;
  }
  else {
    switch(cRam200ce638) {
    case '\x02':
      puVar1 = (undefined4 *)0x200ce624;
      break;
    case '\x03':
      puVar1 = (undefined4 *)0x200ce628;
      break;
    case '\x04':
      puVar1 = (undefined4 *)0x200ce62c;
      break;
    case '\x05':
      puVar1 = (undefined4 *)0x200ce630;
      break;
    default:
      goto LAB_0c281ce2;
    }
  }
  ingore_call_or_msg(*puVar1,0x2c6adf4f);
LAB_0c281ce2:
  return;
}


