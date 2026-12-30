// FUN_0c4aff6c @ 0xc4aff6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4aff6c(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  puRam20113488 = (undefined4 *)func_0x0c4c7a40(0x58);
  if (puRam20113488 != (undefined4 *)0x0) {
    func_0x0c4c9520(puRam20113488,0,0x58);
    uRam2011346c = param_2;
    iRam20113470 = FUN_0c9a7244(param_2);
    uRam20113474 = FUN_0c9a7244(param_2);
    uRam2011347c = FUN_0c125c38(0x2cbaec98);
    uRam20113480 = FUN_0c125c38(0x2cbaecd4);
    uRam20113484 = FUN_0c125c38(0x2cbaecb8);
    if (iRam20113470 != 0) {
      func_0x0c4c8de8();
      iRam20113470 = FUN_0c9a7244(param_2);
    }
    func_0x0c4c91b0(iRam20113470,1);
    iVar5 = 0;
    func_0x0c4c8960(uRam20113474,1);
    puVar8 = puRam20113488;
    uVar3 = FUN_0c9a7260(iRam20113470,uRam2011347c,1,0,0);
    puVar1 = puRam20113488;
    *puVar8 = uVar3;
    FUN_0c40a9a4(*puVar1,0xffffff);
    uRam2011348c = FUN_0c99f480();
    puVar8 = (undefined4 *)0x20113480;
    while( true ) {
      puVar1 = puRam20113488;
      uVar3 = FUN_0c408514(iRam20113470);
      puVar2 = puRam20113488;
      iVar6 = iVar5 + 2;
      puVar1[iVar6] = uVar3;
      uVar7 = puVar2[iVar6];
      uVar3 = Keyboard(0x2010cf28);
      func_0x0c4c8e78(uVar7,uVar3,0x90000);
      FUN_0c408560(puRam20113488[iVar6],0,*puVar8,0,0,0,6);
      uVar3 = FUN_0c408c60(puRam20113488[iVar6]);
      FUN_0c99f4cc(uRam2011348c,uVar3);
      func_0x0c4c83f0(uVar3,&UNK_0c56fd29,7,iVar5);
      func_0x0c4c91b0(uVar3,4);
      if (iVar5 != 0) break;
      func_0x0c4c8ef0(puRam20113488[2],*puRam20113488,0xe,0,0);
      iVar5 = 1;
      puVar8 = puVar8 + 1;
    }
    func_0x0c4c8ef0(puRam20113488[3],puRam20113488[2],0xe,0,8);
    iVar5 = FUN_0c3fb834();
    if ((iVar5 != 0) && (iVar5 = FUN_0c408ae0(puRam20113488[3]), iVar5 != 0)) {
      func_0x0c4c80e8(iVar5,0x38);
      func_0x0c4c8830(iVar5,3,0);
    }
    func_0x0c4c84c8(iRam20113470,0xc);
    iVar5 = FUN_0c9e0bc4();
    if (iVar5 == 1) {
      uVar4 = 0;
    }
    else {
      iVar5 = FUN_0c9e0bc4();
      uVar4 = (uint)(iVar5 == 2);
    }
    uVar3 = FUN_0c408c60(puRam20113488[uVar4 + 2]);
    FUN_0c99f54c(uVar3,1);
    uRam20113478 = FUN_0c981450(0x16000a,&UNK_0c570201,0,param_2);
    FUN_0c9a7288(param_2,1);
    return;
  }
  FUN_0c130d20(3,_FUN_0c4b019c,0x2cb96350,0x2cd25dec);
  return;
}


