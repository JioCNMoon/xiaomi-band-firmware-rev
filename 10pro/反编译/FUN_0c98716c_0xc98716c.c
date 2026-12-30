// FUN_0c98716c @ 0xc98716c  (thumb)

void FUN_0c98716c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_2 + 0x40) = 3600000;
  uVar1 = func_0x0ca002b8(param_2);
  func_0x0ca000c0(uVar1,0x100000);
  uVar1 = func_0x0ca002b8(param_2);
  func_0x0ca002d0(uVar1,&UNK_0ca47149,0x16,0,param_4);
  func_0x0ca00200(param_2);
  uVar1 = func_0x0ca00608(&UNK_0ca471bd,60000,param_2);
  *(undefined4 *)(param_2 + 0x44) = uVar1;
  func_0x0ca00aa0();
  return;
}


