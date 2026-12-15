// FUN_0c35227c @ 0xc35227c  (thumb)

uint FUN_0c35227c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uStack_12;
  
  uStack_12 = 0;
  iVar1 = FUN_0ca57fd4(0x7f);
  if (iVar1 == 0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfb6b4);
    }
    uVar8 = 0xfffffff4;
  }
  else {
    FUN_0c54c5f8(0xc3519a1,&uStack_12);
    FUN_0c3518c4(0x2cbc4ef8,uStack_12,iVar1);
    uStack_12 = 0;
    FUN_0c54c5f8(0xc3514dd,&uStack_12);
    FUN_0c3518c4(0x2cbc4e28,uStack_12,iVar1);
    uStack_12 = 0;
    FUN_0c54c5f8(0xc3519bd,&uStack_12);
    FUN_0c3518c4(0x2cbc4e98,uStack_12,iVar1);
    uStack_12 = 0;
    FUN_0c54c5f8(0xc351985,&uStack_12);
    FUN_0c3518c4(0x2cbc4edc,uStack_12,iVar1);
    FUN_0ca57f88(iVar1);
    uVar2 = FUN_0c54bedc(0x2cbc5168);
    uVar3 = FUN_0c54bedc(0x2cbfb024);
    uVar4 = FUN_0c54bedc(0x2cbfb06c);
    uVar5 = FUN_0c54bedc(0x2cbfb09c);
    uVar6 = FUN_0c54bedc(0x2cbfb0c8);
    uVar7 = FUN_0c54bedc(0x2cbfb0f0);
    uVar8 = FUN_0c54bedc(0x2cbfb048);
    uVar8 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8;
    if (uVar8 == 0) {
      FUN_0c54c278();
    }
    else {
      iVar1 = FUN_0c367338(3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfb6ec);
        return uVar8;
      }
    }
  }
  return uVar8;
}


