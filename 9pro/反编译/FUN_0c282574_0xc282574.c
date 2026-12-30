// FUN_0c282574 @ 0xc282574  (thumb)

void FUN_0c282574(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) != 7) {
    return;
  }
  if (bRam200ce638 == 0) goto LAB_0c282588;
  switch(bRam200ce638) {
  case 1:
    ingore_call_or_msg(uRam200ce620,0x2c6adf25,param_3,0x200ce620,param_4);
    FUN_0c28250c();
    goto LAB_0c2825c2;
  case 2:
    puVar3 = (undefined4 *)0x200ce624;
    break;
  case 3:
    puVar3 = (undefined4 *)0x200ce628;
    break;
  case 4:
    puVar3 = (undefined4 *)0x200ce62c;
    break;
  case 5:
    puVar3 = (undefined4 *)0x200ce630;
    break;
  default:
    goto LAB_0c2825c2;
  }
  ingore_call_or_msg(*puVar3,0x2c6adf25,param_3,puVar3,param_4);
LAB_0c2825c2:
  bRam200ce638 = bRam200ce638 - 1;
  uVar4 = (uint)bRam200ce638;
  *(undefined1 *)(uVar4 + 0x200ce720) = 0;
  if (uVar4 == 0) {
LAB_0c282588:
    FUN_0c1bbaba(uRam200ce6a0,1);
    uVar1 = uRam200ce6a0;
    uRam200ce6a4 = 0x2c6c0b22;
    uVar2 = FUN_0c0645e0();
    vibrate_custom_timer_cb(uVar1,uVar2);
  }
  return;
}


