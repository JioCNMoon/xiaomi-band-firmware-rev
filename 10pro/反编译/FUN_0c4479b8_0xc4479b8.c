// FUN_0c4479b8 @ 0xc4479b8  (thumb)

void FUN_0c4479b8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cb97844,0x2cb9786c,0x2cd1f174);
  if (param_1 != 0) {
    func_0x0c4c8a30(param_1);
    uVar1 = lineNumber(param_1);
    func_0x0c4c9188(uVar1,2,0,0xb5);
    func_0x0c4c7d88(uVar1,0x99,0);
    uVar1 = func_0x0c4c8f30(param_1);
    binary_parse_get_imgarray_info(uVar1,0);
    func_0x0c4c8420(uVar1,0x144);
    uVar2 = FUN_0c125c38(0x2cb97864);
    func_0x0c4c9490(uVar1,uVar2);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c9188(uVar1,2,0,0xfb);
    return;
  }
  FUN_0c130d20(3,0x2cb8d794,0x2cb9786c,0x2cd1f174);
  return;
}


