// FUN_0c24f5a0 @ 0xc24f5a0  (thumb)

void FUN_0c24f5a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) != 7) {
    return;
  }
  if (bRam200ccfec == 0) goto LAB_0c24f5b4;
  switch(bRam200ccfec) {
  case 1:
    ingore_call_or_msg(uRam200ccfd4,0x2c6adf25,param_3,0x200ccfd4,param_4);
    FUN_0c24f538();
    goto LAB_0c24f5e4;
  case 2:
    puVar2 = (undefined4 *)0x200ccfd8;
    break;
  case 3:
    puVar2 = (undefined4 *)0x200ccfdc;
    break;
  case 4:
    puVar2 = (undefined4 *)0x200ccfe0;
    break;
  case 5:
    puVar2 = (undefined4 *)0x200ccfe4;
    break;
  default:
    goto LAB_0c24f5e4;
  }
  ingore_call_or_msg(*puVar2,0x2c6adf25,param_3,puVar2,param_4);
LAB_0c24f5e4:
  bRam200ccfec = bRam200ccfec - 1;
  uVar3 = (uint)bRam200ccfec;
  if (cRam200ccff4 == '\0') {
    *(undefined1 *)(uVar3 + 0x200cd158) = 0;
  }
  else {
    *(undefined1 *)(uVar3 + 0x200cd368) = 0;
  }
  if (uVar3 == 0) {
LAB_0c24f5b4:
    FUN_0c1bbaba(uRam200cd04c,1);
    if (cRam200ccc58 == '\x01') {
      if (cRam200ccff4 == '\0') {
        uVar1 = 0x2c6adf85;
      }
      else {
        uVar1 = 0x2c6adf9c;
      }
    }
    else {
      uVar1 = 0x2c6adfb3;
    }
    FUN_0c24f318(uVar1);
  }
  return;
}


