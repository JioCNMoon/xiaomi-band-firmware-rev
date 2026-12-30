// FUN_0c4576fc @ 0xc4576fc  (thumb)

void FUN_0c4576fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cb8e960,0x2cb999d0,0x2cd202c0,param_4);
  if (param_1 != 0) {
    iVar1 = OUT_LEFT_BOTTOM(param_1);
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb982c4,0x2cb999d0,0x2cd202b0,param_4);
    }
    else {
      iVar2 = FUN_0c99fb40(param_1,0xf,iVar1);
      if (iVar2 == 1) {
        uRam201102dc = func_0x0c4c8d58(param_1,0);
        func_0x0c4c7fa0(uRam201102dc,iVar1);
        func_0x0c4c91b0(uRam201102dc,0x10);
        func_0x0c4c83f0(uRam201102dc,&UNK_0c517bbd,0x24,0);
        if (iRam201102f4 != 0) {
          func_0x0c4c8960(iRam201102f4,1);
        }
        return;
      }
      FUN_0c3f6b34(iVar1);
    }
  }
  FUN_0c130d20(6,0x2cb9a244,0x2cb999d0,0x2cd202c0,param_4);
  return;
}


