// FUN_0c64fe30 @ 0xc64fe30  (thumb)

void FUN_0c64fe30(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_1;
  FUN_0c130d20(6,0x2cc159ec,0x2cb9da58,0x2cd4b40c,param_1);
  switch(param_1) {
  case 0:
    FUN_0c64fa98();
    break;
  case 1:
    FUN_0c130d20(6,0x2cbfa4f8,0x2cb9da58,0x2cd4b3ec,iRam20126b44);
    iVar1 = FUN_0c64b194();
    if ((iVar1 != 0) && (iRam20126b44 != 0)) {
      uVar2 = FUN_0c64b180();
      FUN_0c2f125c(uVar2,iRam20126b44);
    }
    break;
  case 2:
    if (iRam200dfadc < 0) {
      iRam200dfadc = FUN_0c2297ac(0x2ccdb8c0,3);
      if (iRam200dfadc < 0) {
        FUN_0c130d20(3,0x2cc15a00,0x2cb9da58,0x2cd4b3d4,uVar2);
      }
      else {
        iRam20126b48 = iRam200dfadc;
        uVar2 = FUN_0c641480();
        FUN_0c21c750(uVar2,0x20126b48,iRam200dfadc);
        FUN_0c21c8b8(0x20126b48,1,0xc70f9f1);
      }
    }
    break;
  case 3:
    if (0 < iRam200dfadc) {
      FUN_0c21c868(0x20126b48);
      FUN_0c21b874(0x20126b48,0);
      FUN_0c229650(iRam200dfadc);
      iRam200dfadc = -1;
    }
    break;
  case 4:
    iVar1 = FUN_0c2e8f28(0x20126bd4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c6469fc();
      if (iVar1 != 0) {
        uVar2 = FUN_0c646a4c();
        iVar1 = FUN_0c2e8f5c(0x20126bd4,uVar2);
        if (iVar1 == 0) {
          uVar2 = FUN_0c2e8f98(0x20126bd4);
          FUN_0c130d20(6,0x2cc15a34,0x2cb9da58,0x2cd4b40c,uVar2);
          if (0 < iRam200dfadc) {
            FUN_0c21c868(0x20126b48);
            FUN_0c21b874(0x20126b48,0);
            FUN_0c229650(iRam200dfadc);
            iRam200dfadc = -1;
          }
          FUN_0c2e8f40(0x20126bd4);
          return;
        }
      }
      uVar2 = FUN_0c2e8f98(0x20126bd4);
      FUN_0c130d20(6,0x2cc15a50,0x2cb9da58,0x2cd4b40c,uVar2);
      if (0 < iRam200dfadc) {
        FUN_0c21c868(0x20126b48);
        FUN_0c21b874(0x20126b48,0);
        FUN_0c229650(iRam200dfadc);
        iRam200dfadc = -1;
      }
      FUN_0c2f0934(uRam20126bdc,0x20126bd4);
    }
    else {
      FUN_0c130d20(6,0x2cc15a20,0x2cb9da58,0x2cd4b40c,uVar2);
    }
  }
  return;
}


