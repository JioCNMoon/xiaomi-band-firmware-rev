// AlgoCal @ 0xc324674  (thumb)

undefined4 AlgoCal(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uStack_20;
  int iStack_1c;
  
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c325c68();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb60650,0x2cb7af00);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    FUN_0c141fe0(0,&uStack_20);
    bVar3 = 0xfffffffa < uStack_20;
    uStack_20 = uStack_20 + 5;
    iStack_1c = iStack_1c + (uint)bVar3;
    iVar1 = FUN_0c146de8(0x20105660,&uStack_20);
    if (iVar1 == -0x6e) {
      FUN_0c130d20(3,0x2cb60668,0x2cb7af00);
    }
    else {
      if (-1 < iVar1) {
        return uVar2;
      }
      FUN_0c130d20(3,0x2cb60680,0x2cb7af00);
    }
    FUN_0c130d20(3,0x2cb60698,0x2cb7af00);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


