// FUN_0c44fb64 @ 0xc44fb64  (thumb)

void FUN_0c44fb64(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iRam201101b8 = param_2;
    FUN_0c130d20(3,0x2cb98ff4,0x2cb98d18,0x2cd1f9b4);
    uRam201101c8 = FUN_0c981450(0x100001,&UNK_0c50f9e5,0);
    FUN_0c44b174(param_2);
    FUN_0c44c014();
    FUN_0c467a84();
    FUN_0c44c028();
    FUN_0c458228();
    iVar1 = FUN_0c44c03c();
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cb99014,0x2cc853e0,0x2cd1f94c);
      FUN_0c444c20(iVar1);
    }
    iVar1 = FUN_0c44c050();
    if (iVar1 != 0) {
      FUN_0c44a838();
    }
    iVar1 = FUN_0c44c000();
    iRam201101bc = iVar1;
    if (iVar1 != 0) {
      uVar2 = func_0x0c4c81e0(iVar1,0);
      func_0x0c4c7eb8();
      chartDataSetsParse(uVar2);
      func_0x0c4c83f8(uVar2,0);
      func_0x0c4c91b0(uVar2,0x10);
      func_0x0c4c8628(uVar2,0x150,0x1e0);
      func_0x0c4c83f8(uVar2,0);
      if (((cRam200d9988 == '\x02') || (cRam200d9988 == '\x04')) && (pcRam200d99ac != (code *)0x0))
      {
        (*pcRam200d99ac)(0x200d9960,uVar2,0);
        cRam200d9988 = '\x05';
        if (iRam201101d4 == 0) {
          iRam201101d4 = func_0x0c4c81e0(iVar1);
          Func();
        }
      }
    }
    FUN_0c445ee4();
    FUN_0c981584(0x18,0);
    uRam201101d0 = FUN_0c981450(0x20001,&UNK_0c50fa39,0);
    uRam201101cc = FUN_0c981450(0xb,&UNK_0c50f975,param_1,0);
    return;
  }
  FUN_0c130d20(3,0x2cb98fdc,0x2cb98d18,0x2cd1f9b4);
  return;
}


