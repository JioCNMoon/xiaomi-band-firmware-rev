// widget_disable @ 0xc10a61c  (thumb)

void widget_disable(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_0c0fff94(param_1,1,0,param_4,param_4);
  FUN_0c0fffb8(param_1,2,0x2c65c306,0);
  puVar2 = (undefined4 *)FUN_0c10a5e8(param_1);
  FUN_0c100968(param_1,0x2c64c183);
  *puVar2 = 0;
  puVar2[1] = &UNK_0c18b291;
  FUN_0c100038(param_1,0,uVar1);
  return;
}


