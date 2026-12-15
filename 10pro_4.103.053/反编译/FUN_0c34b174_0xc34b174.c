// FUN_0c34b174 @ 0xc34b174  (thumb)

ushort FUN_0c34b174(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_2e4 [12];
  ushort uStack_2d8;
  
  if (param_1 != 0) {
    uVar1 = FUN_0c34ba98(param_1,auStack_2e4,0x3d);
    uVar2 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) {
      uVar2 = uStack_2d8;
    }
    return uVar2;
  }
  return 0;
}


