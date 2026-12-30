// FUN_0c49a6b8 @ 0xc49a6b8  (thumb)

undefined4
FUN_0c49a6b8(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(uint *)(param_1 * 4 + 0x200e3280) & 0x80) == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0x32;
  }
  iVar3 = param_2;
  FUN_0c49a388();
  func_0x0c434620(param_1,6,0);
  uVar1 = FUN_0c49a2b8(param_1,param_2,param_4);
  FUN_0c49a410(param_1,uVar2,uVar1,param_5,param_6,iVar3);
  uVar2 = FUN_0c49a690(param_1,param_3 & 0x3f | param_2 << 6);
  func_0x0c434830(param_1);
  return uVar2;
}


