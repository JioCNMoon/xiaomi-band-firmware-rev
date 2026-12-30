// FUN_0c49709e @ 0xc49709e  (thumb)

void FUN_0c49709e(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  iVar1 = 0;
  FUN_0c9b2454(0x20112440,0x20112414);
  FUN_0c49670c();
  FUN_0c40a950(*puRam201123e8,uRam201123d0);
  func_0x0c4c9490(puRam201123e8[1],uRam201123cc);
  puVar2 = (undefined4 *)0x201123dc;
  do {
    widget_allday_result_enable(puRam201123e8[iVar1 + 2],*puVar2);
    if (iVar1 == 0) {
      func_0x0c4c8ef0(puRam201123e8[2],*puRam201123e8,0xe,0,0x14);
      uVar4 = puRam201123e8[2];
    }
    else {
      func_0x0c4c8ef0(puRam201123e8[iVar1 + 2],uVar4,0xe,0,8);
      iVar3 = iRam2011241c;
      if (iVar1 != 1) {
        if (cRam20112410 == '\x01') {
          iVar1 = iRam20112448;
          if (iRam20112448 < 0xc) {
            if (iRam20112448 == 0) {
              iVar1 = 0xc;
            }
            uVar4 = 0x2cbaa754;
          }
          else {
            uVar4 = 0x2cbaa76c;
            if (iRam20112448 != 0xc) {
              iVar1 = iRam20112448 + -0xc;
            }
          }
          uVar4 = FUN_0c125c38(uVar4);
          FUN_0c12a83c(0x20112480,uVar4,iVar1,uRam20112444);
          if (iVar3 < 0xc) {
            if (iVar3 == 0) {
              iVar3 = 0xc;
            }
            uVar4 = 0x2cbaa754;
          }
          else {
            uVar4 = 0x2cbaa76c;
            if (iVar3 != 0xc) {
              iVar3 = iVar3 + -0xc;
            }
          }
          uVar4 = FUN_0c125c38(uVar4);
          FUN_0c12a83c(0x2011246c,uVar4,iVar3,uRam20112418);
        }
        else {
          FUN_0c12a83c(0x20112480,0x2cbe5ea4,iRam20112448,uRam20112444);
          FUN_0c12a83c(0x2011246c,0x2cbe5ea4,iRam2011241c,uRam20112418);
        }
        widget_allday_result_enable(puRam201123e8[5],uRam201123d4);
        FUN_0c408b40(puRam201123e8[5],0x20112480);
        func_0x0c4c8ef0(puRam201123e8[5],puRam201123e8[4],0xe,0,0);
        widget_allday_result_enable(puRam201123e8[6],uRam201123d8);
        FUN_0c408b40(puRam201123e8[6],0x2011246c);
        func_0x0c4c8ef0(puRam201123e8[6],puRam201123e8[5],0xe,0,0);
        return;
      }
      func_0x0c4c8ef0(puRam201123e8[1],puRam201123e8[3],0xe,0,0x14);
      uVar4 = puRam201123e8[1];
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while( true );
}


