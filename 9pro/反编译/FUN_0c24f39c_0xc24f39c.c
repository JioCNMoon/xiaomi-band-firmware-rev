// FUN_0c24f39c @ 0xc24f39c  (thumb)

void FUN_0c24f39c(void)

{
  undefined4 *puVar1;
  
  *(byte *)(iRam200cd374 + 0x14) = *(byte *)(iRam200cd374 + 0x14) | 1;
  if (cRam200ccfec == '\x01') {
    puVar1 = (undefined4 *)0x200ccfd4;
  }
  else {
    switch(cRam200ccfec) {
    case '\x02':
      puVar1 = (undefined4 *)0x200ccfd8;
      break;
    case '\x03':
      puVar1 = (undefined4 *)0x200ccfdc;
      break;
    case '\x04':
      puVar1 = (undefined4 *)0x200ccfe0;
      break;
    case '\x05':
      puVar1 = (undefined4 *)0x200ccfe4;
      break;
    default:
      goto LAB_0c24f3be;
    }
  }
  ingore_call_or_msg(*puVar1,0x2c6adf4f);
LAB_0c24f3be:
  return;
}


