// FUN_0c5f8364 @ 0xc5f8364  (thumb)

void FUN_0c5f8364(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar2 = func_0x0c5971f8();
  uVar3 = func_0x0c596218(param_1);
  iVar4 = func_0x0c596de8(uVar2);
  iVar5 = func_0x0c596fa0(uVar2);
  if ((0 < iVar5) && (0 < iVar4)) {
    func_0x0c5972e0(uVar2,&iStack_54);
    uVar2 = func_0x0c5977c8(uVar3);
    if (iRam20104fcc == 0) {
      iRam20104fcc = func_0x0c597618(1);
      uStack_44 = uRam2cdc45d0;
      uStack_40 = uRam2cdc45d4;
      uStack_3c = uRam2cdc45d8;
      uStack_38 = uRam2cdc45dc;
      uStack_34 = uRam2cdc45e0;
      uStack_30 = uRam2cdc45e4;
      uStack_2c = uRam2cdc45e8;
      uStack_28 = uRam2cdc45ec;
      func_0x0c597038(iRam20104fcc,&uStack_44);
      func_0x0c596bc0(iRam20104fcc,&uStack_3c);
      func_0x0c596bc0(iRam20104fcc,&uStack_34);
      func_0x0c596bc0(iRam20104fcc,&uStack_2c);
      func_0x0c597548(iRam20104fcc);
    }
    iVar1 = iRam20104fcc;
    func_0x0c597200(&uStack_44);
    func_0x0c5969b0((float)(longlong)iStack_54,(float)(longlong)iStack_50,&uStack_44);
    func_0x0c596b30((float)(longlong)iVar4,(float)(longlong)iVar5,&uStack_44);
    func_0x0c596c90(uVar2,&uStack_44);
    func_0x0c595ae0(0,0,0,0x3f800000,uVar2);
    func_0x0c5974d8(uVar2,0x200d7b94,3);
    func_0x0c596088(uVar2,0);
    func_0x0c596398(uVar2,iVar1);
    func_0x0c597280(uVar2);
    func_0x0c5967b8(uVar2);
  }
  return;
}


