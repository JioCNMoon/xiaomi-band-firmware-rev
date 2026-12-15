// FUN_0c8a779c @ 0xc8a779c  (thumb)

void FUN_0c8a779c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_3c [4];
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0x2cdfbb20;
  uStack_1c = *param_1;
  FUN_0ca4ef40(6,0,0x2ccc469c,0x2cc8ce00);
  func_0x0c5960c8(0x200eb268,0x200eb280,param_1,0);
  uRam20116f14 = FUN_0c8abb04();
  func_0x0c5963f0(param_1[1]);
  iVar1 = func_0x0c597308(0x200eb280);
  do {
    if (iVar1 == 0) {
      FUN_0c8ab520(param_1[1],0xffffffff);
LAB_0c8a780e:
      if ((code *)param_1[0x62] == (code *)0x0) {
        uStack_20 = 0x2cdfbb04;
        FUN_0ca4ef40(6,0,0x2ccc46c0,0x2cc8ce00);
      }
      else {
        (*(code *)param_1[0x62])(param_1,param_1[0x60],param_1[2]);
        uStack_1c = *param_1;
        uStack_20 = 0x2cdfbb04;
        FUN_0ca4ef40(6,0,0x2ccc46dc,0x2cc8ce00);
      }
      FUN_0ca4ef40(6,0,0x2ccc466c,0x2cc8ce00,0x2cdfbaf0,*param_1);
      iVar1 = iRam20116ec4;
      *(byte *)(param_1 + 0x6a) = *(byte *)(param_1 + 0x6a) & 0xfb;
      if ((iVar1 == 0) || (iVar1 = func_0x0c596478(), iVar1 != 1)) {
        if (param_1[0x60] != 0) {
          func_0x0c5966d8();
        }
      }
      else {
        if (iRam20116ec4 != 0) {
          uStack_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          func_0x0c5974f0();
          func_0x0c5972e0(iRam20116ec4,&uStack_30);
          auStack_3c[0] = 0;
          puStack_38 = &uStack_30;
          iStack_34 = iVar1;
          if (cRam20116f09 != '\0') {
            cRam20116f09 = '\0';
            FUN_0c86ff94(0x2cc8ce00,auStack_3c);
          }
        }
        func_0x0c5966d8(iRam20116ec4);
        iRam20116ec4 = 0;
      }
      param_1[0x60] = 0;
      FUN_0c8a75f0();
      if (cRam20116f0a != '\0') {
        return;
      }
      FUN_0c86fe60(0x2cc8ce00);
      FUN_0c870048(0x2cc8ce00);
      cRam20116f0a = 1;
      return;
    }
    if (*(byte *)(iVar1 + 0xc) < *(byte *)(param_1 + 3)) {
      func_0x0c5970c8(0x200eb280,param_1,iVar1);
      uVar2 = func_0x0c597550(*(undefined4 *)(iVar1 + 4));
      FUN_0c8ab520(param_1[1],uVar2);
      goto LAB_0c8a780e;
    }
    iVar1 = func_0x0c597628(0x200eb280,iVar1);
  } while( true );
}


