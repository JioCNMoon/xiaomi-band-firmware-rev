// switch_theme_font_slot_info @ 0xc00723c  (FUN_0c3a2658)

void switch_theme_font_slot_info
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)cRam2cd5489c;
  uVar1 = func_0x0c029344(param_3,param_4,1000000000,0,param_1,param_2,param_3,param_4);
  func_0x0c0295c4(4,0x2009ef00,0x2009f36f,iVar2,0x2009ef00,*(undefined4 *)(param_1 * 4 + 0x200a2ae4)
                  ,*(undefined4 *)((uint)param_5 * 4 + 0x200a2ae4),uVar1);
  return;
}


