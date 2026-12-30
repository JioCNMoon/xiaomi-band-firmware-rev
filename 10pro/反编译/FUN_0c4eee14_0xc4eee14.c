// FUN_0c4eee14 @ 0xc4eee14  (thumb)

undefined4 FUN_0c4eee14(undefined4 param_1)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fStack_20;
  float fStack_1c;
  
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  xcE(param_1,0x2cb7c554,&fStack_20,&fStack_1c);
  fVar2 = fStack_1c;
  fVar1 = fStack_20;
  if ((-1 < (int)((uint)(fStack_20 < 0.0) << 0x1f)) && (-1 < (int)((uint)(fStack_1c < 0.0) << 0x1f))
     ) {
    uVar3 = FUN_0c67ddfc(fStack_1c);
    uVar4 = FUN_0c67ddfc(fVar1);
    FUN_0c130d20(4,0x2cbbceac,0x2cb7aa24,0x2cd2b404,uVar4,uVar3);
    fRam20116de4 = fVar2;
    fRam20116de8 = fVar1;
    return 1;
  }
  return 0;
}


