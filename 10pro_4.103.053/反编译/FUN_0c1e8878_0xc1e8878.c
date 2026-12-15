// FUN_0c1e8878 @ 0xc1e8878  (thumb)

char FUN_0c1e8878(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_2e4 [12];
  char cStack_2d8;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  undefined1 uStack_2a2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  FUN_0c347d28(0x200fe4e0);
  uStack_20 = FUN_0c347c5c(param_2);
  uStack_24 = 0x2cd7a480;
  uStack_28 = 0x2ccd019c;
  FUN_0ca4ef40(4,0,0x2cbd0488,0x2cbcb8a4);
  FUN_0c1daf54();
  uStack_20 = FUN_0c347c5c();
  uStack_24 = 0x2cd7a480;
  uStack_28 = 0x2ccd019c;
  FUN_0ca4ef40(6,0,0x2cbd04c0,0x2cbcb8a4);
  uVar2 = FUN_0c1daf54();
  iVar3 = FUN_0c347bf4(param_2,uVar2);
  if (iVar3 == 0) {
    uVar4 = 1;
  }
  else {
    iVar3 = FUN_0c1dafb8();
    if (iVar3 == 0) {
      iVar3 = FUN_0c1dddf4(1);
      uVar4 = (uint)(iVar3 < 1);
    }
    else {
      uVar4 = 0;
    }
  }
  uStack_24 = 0x2cd7a480;
  uStack_28 = 0x2ccd019c;
  uStack_20 = uVar4;
  FUN_0ca4ef40(6,0,0x2cbd04e4,0x2cbcb8a4);
  iVar3 = FUN_0c1d9c60();
  if (iVar3 == 0) {
    return '\a';
  }
  uStack_2a8 = *param_2;
  uStack_2a4 = *(undefined2 *)(param_2 + 1);
  uStack_2a2 = (undefined1)uVar4;
  cVar1 = FUN_0c34ba98(iVar3,auStack_2e4,0x74);
  if (cVar1 == '\0') {
    cVar1 = cStack_2d8;
  }
  return cVar1;
}


