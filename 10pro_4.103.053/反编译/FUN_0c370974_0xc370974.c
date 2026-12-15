// FUN_0c370974 @ 0xc370974  (thumb)

undefined4 FUN_0c370974(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam20103250 == 0) {
    iVar1 = ps_record_2(1,0x198);
    iRam20103250 = iVar1;
    uVar2 = FUN_0c27b8c0();
    *(undefined4 *)(iVar1 + 4) = uVar2;
    iVar1 = iRam20103250;
    uVar2 = ps_record_2(1,0x74);
    *(undefined4 *)(iVar1 + 0xc) = param_1;
    *(undefined4 *)(iVar1 + 8) = uVar2;
    FUN_0c862dac(*(undefined4 *)(iVar1 + 4));
    iVar1 = iRam20103250;
    uVar2 = *(undefined4 *)(iRam20103250 + 4);
    if (*(int *)(iRam20103250 + 0x194) == 0) {
      uVar3 = ps_record_2(1,0x54);
      *(undefined4 *)(iVar1 + 0x194) = uVar3;
      FUN_0c27cce0(uVar2);
      FUN_0c27cd64(*(undefined4 *)(iRam20103250 + 0x194),&UNK_0c370d21,0xf);
      uVar2 = *(undefined4 *)(iRam20103250 + 4);
    }
    uVar3 = FUN_0ca57fd4(0x40);
    FUN_0c27e734(uVar2,uVar3,0xc3707e5,0xc370809);
    uVar2 = 0;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc06bb4,0x2cda22dc,0xbe);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


