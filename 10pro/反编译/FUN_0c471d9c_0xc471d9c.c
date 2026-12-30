// FUN_0c471d9c @ 0xc471d9c  (thumb)

void FUN_0c471d9c(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = (uint)bRam200d120b;
  uVar3 = (uint)*param_1;
  FUN_0c130d20(6,0x2cba05a0,0x2cb60da8,0x2cd22354,uVar3,uVar2);
  if ((param_1[0x11] == 0) && (*param_1 == 0x2f)) {
    uStack_30 = *(undefined4 *)(param_1 + 1);
    uStack_2c = *(undefined4 *)(param_1 + 5);
    uStack_28 = *(undefined4 *)(param_1 + 9);
    uStack_24 = *(undefined4 *)(param_1 + 0xd);
    FUN_0c470dcc(&uStack_30);
  }
  else {
    uRam200d11ec = *(undefined4 *)(param_1 + 0x14);
    uRam200d11f0 = *(undefined4 *)(param_1 + 0x18);
    bRam200d11f4 = param_1[0x11];
    if (bRam200d120b != 0) {
      bRam200d120b = 0;
      uRam200d11f5 = *(undefined4 *)(param_1 + 1);
      uRam200d11f9 = *(undefined4 *)(param_1 + 5);
      uRam200d11fd = *(undefined4 *)(param_1 + 9);
      uRam200d1201 = *(undefined4 *)(param_1 + 0xd);
      FUN_0c130d20(6,0x2cba05c8,0x2cb60da8,0x2cd2233c,uVar3,uVar2);
      if (iRam200d11e8 != 0) {
        func_0x0c4c8c08();
        iRam200d11e8 = 0;
      }
      FUN_0c472aa4();
      if (iRam20111020 != 0) {
        FUN_0c9ae908();
        iRam20111020 = 0;
      }
      iVar1 = FUN_0c9b2f3c();
      if (iVar1 == 0) {
        circlularInOut(0x2cb60da8,0x1c);
      }
      if ((iRam20111020 != 0) ||
         (iRam20111020 = FUN_0c9ae7d4(0xb0000006,0x2cb60da8), iRam20111020 != 0)) {
        FUN_0c9ae9dc();
      }
      FUN_0c4729f8();
      return;
    }
  }
  return;
}


