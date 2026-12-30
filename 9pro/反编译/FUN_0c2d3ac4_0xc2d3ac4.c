// FUN_0c2d3ac4 @ 0xc2d3ac4  (thumb)

void FUN_0c2d3ac4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar2 = iRam200d029c;
  uVar3 = uRam200d01ac;
  if (iRam200d029c != 0) {
    iVar1 = FUN_0c2cd078(uRam200d01ac,uRam200d01b8);
    if ((iVar1 == 0) || (*(short *)(iVar1 + 0x30) == 0)) {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      iVar2 = FUN_0c2ccf70(uVar3);
      if (iVar2 == 0) {
        uStack_38 = CONCAT22(0x3c,(undefined2)uStack_38);
      }
      else {
        uStack_38 = 0x3c0001;
        uStack_30 = uVar3;
      }
      FUN_0c3ca7b4(auStack_3c);
    }
    else {
      iRam200d02b0 = iVar1 + 8;
      FUN_0c2d39d0(iVar2);
    }
  }
  return;
}


