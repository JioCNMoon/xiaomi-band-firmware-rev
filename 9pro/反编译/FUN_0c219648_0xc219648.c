//  @ 0xc219648  (thumb)

void FUN_0c219648(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (iRam200cad70 != 0) {
    if (iRam200cad6c != 0) {
      param_3 = 0x2c6c9139;
      func_0x0c06b0e8(6,0x2c69a581,0x2c6c9139,0x2c69b947,param_4);
      func_0x0c1d8698(iRam200cad6c);
      iRam200cad6c = 0;
    }
    if (iRam200cade8 == 0) {
      uVar1 = func_0x0c1c073c(iRam200cad70,0);
      iVar2 = func_0x0c1c073c(uVar1,0);
      if (*(int *)(iVar2 + 0x10) == 0x3821) {
        func_0x0c3dcf68(iVar2,0);
        uRam200caea8 = 0;
      }
    }
    else {
      uVar5 = *(uint *)(*(int *)(iRam200cad70 + 8) + 4);
      uVar4 = 0;
      while( true ) {
        uVar3 = (undefined1)param_3;
        uVar6 = uVar4 & 0xff;
        if (uVar5 <= uVar6) break;
        uVar1 = func_0x0c1c073c(iRam200cad70,(uVar5 - 1) - uVar6);
        uVar1 = func_0x0c1c073c(uVar1,0);
        func_0x0c3dcf68(uVar1,0);
        *(undefined1 *)(uVar6 + 0x200caea8) = 0;
        uVar4 = uVar4 + 1;
      }
      if (uVar5 == 1) {
        uVar3 = 0;
        uVar4 = 0x200caea8;
      }
      if (uVar5 == 1) {
        *(undefined1 *)(uVar4 + 1) = uVar3;
      }
    }
  }
  return;
}


