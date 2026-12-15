// FUN_0c84c4f8 @ 0xc84c4f8  (thumb)

void FUN_0c84c4f8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = uRam201164dc;
  iVar1 = iRam201164d8;
  if (iRam201164e0 != 0) {
    uStack_20 = 0xb;
    uStack_1c = 2;
    iVar3 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0x94ef2,iVar3 - iRam201164d8,iVar1,uVar2,iVar3 - iRam201164d8,&uStack_20,2);
    *(undefined4 *)(iRam201164e0 + 0xacc) = 0;
    func_0x0c596b38();
    iRam201164e0 = 0;
    FUN_0ca4ef40(6,0,0x2ccbc0dc,0x2ccbb310,0x2cdefbb4);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdefbb4);
  return;
}


