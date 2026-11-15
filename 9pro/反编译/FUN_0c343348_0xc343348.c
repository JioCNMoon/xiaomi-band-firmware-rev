//  @ 0xc343348  (thumb)

undefined4 FUN_0c343348(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  
  iVar1 = FUN_0c3411c4(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6ff1ba);
    }
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = func_0x0c083420(0x200ad650);
    if (uVar3 == 1) {
      func_0x0c335610(0,0,0);
    }
    else if (1 < uVar3) {
      if ((*(undefined4 **)(iVar1 + 8) == (undefined4 *)0x0) ||
         (pcVar5 = (code *)**(undefined4 **)(iVar1 + 8), pcVar5 == (code *)0x0)) {
        iVar4 = FUN_0c3413d0(3);
        if (iVar4 != 0) {
          func_0x0c06b0e8(3,0x2c6ff1d8,0x2c7052fa);
        }
      }
      else {
        (*pcVar5)(*(undefined4 *)(iVar1 + 0x14),*(undefined1 *)(iVar1 + 0xc),0,pcVar5,param_4);
      }
      FUN_0c34125c(iVar1);
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ff1fe,0x2c7052fa);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


