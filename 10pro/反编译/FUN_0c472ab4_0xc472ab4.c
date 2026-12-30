// FUN_0c472ab4 @ 0xc472ab4  (thumb)

void FUN_0c472ab4(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  func_0x0c4c9520(0x20111028,0,0x58);
  uVar2 = FUN_0c9da774(0x19,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c9da790(0x20111028,uVar1,(int)uVar2,uVar1);
  FUN_0c130d20(6,0x2cba0908,0x2cb60da8,0x2cd224d0,param_1);
  if (param_1 == 0) {
    uVar1 = FUN_0c125c38(0x2cba07e0);
    FUN_0c9da7c0(0x20111028,uVar1);
    uVar1 = FUN_0c125c38(0x2cba07f0);
    FUN_0c9da7d0(0x20111028,uVar1);
    uVar1 = FUN_0c125c38(0x2cba0920);
    FUN_0c9da7b0(0x20111028,uVar1);
    FUN_0c9da7e0(0x20111028,0x2cba07bc);
    FUN_0c9da7f0(0x20111028,0x2cba0934);
    FUN_0c9da858(0x20111028,0);
    FUN_0c9da878(0x20111028,&UNK_0c5323d1);
    FUN_0c9da888(0x20111028,&UNK_0c532209);
    FUN_0c9da810(0x20111028,0);
    FUN_0c9da820(0x20111028,1);
    FUN_0c9da898(0x20111028);
  }
  else {
    uVar1 = FUN_0c125c38(0x2cba07e0);
    FUN_0c9da7c0(0x20111028,uVar1);
    uVar1 = FUN_0c125c38(0x2cba07fc);
    FUN_0c9da7d0(0x20111028,uVar1);
    uVar1 = FUN_0c125c38(0x2cba0920);
    FUN_0c9da7b0(0x20111028,uVar1);
    FUN_0c9da7e0(0x20111028,0x2cba07bc);
    FUN_0c9da7f0(0x20111028,0x2cba0934);
    FUN_0c9da858(0x20111028,param_1);
    FUN_0c9da878(0x20111028,&UNK_0c5323d1);
    FUN_0c9da888(0x20111028,&UNK_0c532209);
    FUN_0c9da810(0x20111028,0);
    FUN_0c9da820(0x20111028,1);
    FUN_0c9da898(0x20111028);
    if (param_1 == 1) {
      LOG10E(0xe);
      return;
    }
  }
  return;
}


