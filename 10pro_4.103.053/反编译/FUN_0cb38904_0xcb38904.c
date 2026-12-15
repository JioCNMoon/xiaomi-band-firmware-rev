// FUN_0cb38904 @ 0xcb38904  (thumb)

undefined4 FUN_0cb38904(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar1 = FUN_0c61af24();
  iVar10 = iVar1;
  FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce99314,0x29a,iVar1);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca57fd4(0x102);
    if (iVar1 == 0) {
      FUN_0c61c290(0x2cd1cf84,0x2cd1c6c8,0x2ce99314,0x2a4,iVar10);
      uVar4 = 0xffffffff;
    }
    else {
      FUN_0cb37a3c(iVar1,7);
      FUN_0cb37a48(iVar1,7);
      *(undefined1 *)(iVar1 + 2) = 0;
      iVar2 = FUN_0ca57fd4(0x500);
      iVar10 = 0;
      iVar8 = 0;
      do {
        iVar9 = iVar8 + 1;
        if (iVar8 == 0) {
          *(undefined1 *)(iVar1 + 4) = 4;
          uVar4 = 9;
        }
        else {
          FUN_0cb37a3c(iVar1,0xc0);
          *(undefined1 *)(iVar1 + 4) = 0;
          uVar4 = 5;
        }
        iVar3 = FUN_0c61aff0(iVar1,uVar4,iVar2,0x500);
        iVar8 = iVar3;
        FUN_0c61c290(0x2cd1c760,0x2cd1c6c8,0x2ce99314,0x2bd,iVar3);
        if (iVar3 < 3) {
          uVar4 = 0xffffffff;
          goto LAB_0cb38a54;
        }
        iVar7 = iVar3 + -2;
        uVar6 = (uint)*(byte *)(iVar2 + iVar7);
        iVar11 = iVar3 + -1;
        uVar5 = (uint)*(byte *)(iVar2 + iVar11);
        FUN_0c61c290(0x2cd1c79c,0x2cd1c6c8,0x2ce99314,0x2c6,uVar6,uVar5);
        if (((*(char *)(iVar2 + iVar7) == 'a') || (*(char *)(iVar2 + iVar7) == -0x70)) &&
           (*(char *)(iVar2 + iVar11) == '\0')) {
          FUN_0c61c290(0x2cd1cfc0,0x2cd1c6c8,0x2ce99314,0x2c8,uVar6,uVar5);
          func_0x0cbbb388(param_1 + iVar10,iVar2,iVar7);
          iVar10 = iVar10 + iVar3 + -2;
        }
        iVar8 = iVar9;
      } while ((*(char *)(iVar2 + iVar7) != -0x70) || (*(char *)(iVar2 + iVar11) != '\0'));
      FUN_0c61c290(0x2cd1cffc,0x2cd1c6c8,0x2ce99314,0x2ce,uVar6,uVar5);
      iVar8 = iVar10;
      FUN_0c61c290(0x2cd1d038,0x2cd1c6c8,0x2ce99314,0x2d5,iVar10);
      *param_2 = iVar10;
      uVar4 = 0;
LAB_0cb38a54:
      FUN_0c61c290(0x2cd1d074,0x2cd1c6c8,0x2ce99314,0x2da,iVar8);
      FUN_0ca57f88(iVar1);
      FUN_0ca57f88(iVar2);
      FUN_0c61afb0();
    }
  }
  else {
    FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce99314,0x29c,iVar1);
    uVar4 = 0x39;
  }
  return uVar4;
}


