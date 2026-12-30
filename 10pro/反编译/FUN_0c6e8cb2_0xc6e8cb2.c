// FUN_0c6e8cb2 @ 0xc6e8cb2  (thumb)

undefined4 FUN_0c6e8cb2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = iRam2013725c;
  uRam20137250 = param_1;
  uRam20137254 = param_2;
  uRam20137258 = param_3;
  if (iRam2013725c == 0) {
LAB_0c6e8cca:
    uVar1 = 1;
  }
  else {
    uStack_34 = param_4;
    uStack_30 = param_4;
    uStack_2c = param_4;
    iVar2 = FUN_0c6e8c98(0x20137250,(iRam2013725c + -1) * 0xc + 0x20136ff8,&uStack_34);
    if (iRam20137260 <= iVar2) {
      do {
        if (iVar4 < 1) goto LAB_0c6e8cca;
        iVar4 = iVar4 + -1;
        iVar2 = FUN_0c6e8c98(0x20137250,iVar4 * 0xc + 0x20136ff8,&uStack_34);
        uVar5 = FUN_0c67ddd8();
        uVar6 = FUN_0c67ddd8(iRam20137260);
        uVar6 = _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
        iVar3 = FUN_0c67e390((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                             (int)((ulonglong)uVar6 >> 0x20));
        if (iVar3 != 0) goto LAB_0c6e8d30;
      } while (iVar2 < 0x1771);
      FUN_0c6e8898();
    }
LAB_0c6e8d30:
    uVar1 = 0;
  }
  return uVar1;
}


