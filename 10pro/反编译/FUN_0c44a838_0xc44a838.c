// FUN_0c44a838 @ 0xc44a838  (thumb)

void FUN_0c44a838(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uStack_24;
  
  FUN_0c130d20(6,0x2cb982ec,0x2cbcd0f4,0x2cd1f3c4);
  uVar1 = func_0x0c4c9578(param_1);
  func_0x0c4c9570(uVar1,&UNK_0c50abb5);
  func_0x0c4c83f0(uVar1,&UNK_0c50abb5,0,param_1);
  uRam2011005c = param_1;
  iVar2 = FUN_0c9a7244(param_1);
  iRam201100e0 = iVar2;
  func_0x0c4c7eb8();
  func_0x0c4c8628(iVar2,0x150,0x1e0);
  uStack_24 = uStack_24 & 0xff000000;
  func_0x0c4c8cb8(iVar2,uStack_24,0);
  func_0x0c4c83f0(iVar2,&UNK_0c50a361,0x24,0);
  func_0x0c4c8960(iVar2,0x4000);
  func_0x0c4c83f8(iVar2,0xff,0);
  FUN_0c449c6c(iVar2,0);
  iRam201100cc = func_0x0c4c8d58(uRam2011005c,0);
  if (iRam201100e0 != 0) {
    if (iRam201100d0 != 0) {
      FUN_0c99fb74();
      iRam201100d0 = 0;
    }
    iRam201100d0 = FUN_0c99fb18(iRam201100e0,0xf);
    iVar3 = iRam201100cc;
    if (iRam201100cc == 0) {
      FUN_0c99fb74(iRam201100d0,iRam201100d0);
      iRam201100d0 = iVar3;
    }
    else {
      func_0x0c4c7fa0(iRam201100cc);
    }
  }
  func_0x0c4c8960(iRam201100cc,1);
  if (iRam201100c4 == 0) {
    iRam201100c4 = FUN_0c981450(0x100005,&UNK_0c50a28d,0,iVar2);
  }
  if (iRam201100bc != 0) {
    return;
  }
  iRam201100bc = FUN_0c981450(0x150001,&UNK_0c509c01,0);
  return;
}


