// FUN_0c4aa320 @ 0xc4aa320  (thumb)

void FUN_0c4aa320(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam201131e4 != 0) {
    func_0x0c4c8c08(iRam201131e4);
    iRam201131e4 = 0;
  }
  iVar1 = func_0x0c4c8210(param_1);
  if (iVar1 == 7) {
    func_0x0c4c8960(uRam20113248,1);
    func_0x0c4c91b0(uRam20113264,1);
    func_0x0c4c89c0(uRam20113250,0);
    func_0x0c4c7c60(uRam20113250,0);
    uVar3 = uRam20113250;
    uVar2 = FUN_0c125c38(uRam20113224);
    func_0x0c4c9490(uVar3,uVar2);
    if (cRam20113170 == '\0') {
      uVar3 = 0x6c;
    }
    else {
      uVar3 = 0x78;
    }
    func_0x0c4c9188(uRam20113250,2,0,uVar3);
    func_0x0c4c91b0(uRam20113244,1);
    func_0x0c4c91b0(uRam20113240,1);
    return;
  }
  return;
}


