// FUN_0c500508 @ 0xc500508  (thumb)

void FUN_0c500508(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  
  *(undefined1 *)(param_3 + 10) = 0;
  uRam20117258 = 1;
  func_0x0c4c7fa0(0x11,0x2cbbf58c,1,0x20117258,param_4,param_4 >> 0x11);
  uRam201172a4 = func_0x0c4c8d58(0x11,0);
  func_0x0c4c8628(uRam201172a4,0xa0,0x58);
  if (iRam2011728c == 0) {
    func_0x0c4c7fa0(uRam201172a4,0x2cbbf504);
  }
  else {
    iVar1 = FUN_0c5132a0();
    if (iVar1 == 0) {
      func_0x0c4c7fa0(uRam201172a4,0x2cbbf4d0);
    }
    else {
      func_0x0c4c7fa0(uRam201172a4,0x2cbbf504);
    }
    uRam201172a0 = FUN_0c981450(0xf0017,&UNK_0c5c00bd,0,uRam201172a4);
    uRam2011729c = FUN_0c981450(0xf0018,&UNK_0c5c0091,0,uRam201172a4);
  }
  func_0x0c4c9188(uRam201172a4,5,0,0xfffffffc);
  func_0x0c4c8960(uRam201172a4,2);
  func_0x0c4c83f0(uRam201172a4,&UNK_0c5c04bd,7,*(undefined4 *)(param_4 * 0x1000 + 4));
  func_0x0c4c83f0(uRam201172a4,&UNK_0c5bfe45,0x24,*(undefined4 *)(param_4 * 0x1000 + 4));
  TEXT_LOWER(uRam201172a4);
  return;
}


