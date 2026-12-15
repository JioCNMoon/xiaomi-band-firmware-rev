// FUN_0c749698 @ 0xc749698  (thumb)

void FUN_0c749698(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [4];
  undefined *puStack_2c;
  undefined *puStack_1c;
  
  iVar2 = func_0x0c596998();
  if (iVar2 == 7) {
    if (iRam2010d190 == 0) {
      uVar3 = 0x2cdd9de8;
    }
    else {
      FUN_0c8a1664(*(undefined4 *)(iRam2010d190 + 0x10));
      iRam2010d188 = FUN_0ca4803c();
      iRam2010d188 = iRam2010d188 * 1000;
      if (iRam2010d188 < 30000) {
        if (*(int *)(iRam2010d190 + 0x14) != 0) {
          (**(code **)(*(int *)(iRam2010d190 + 0x14) + 0x68))();
        }
        func_0x0c596e18(&puStack_3c,0,0x2c);
        uStack_38 = 0x16000b;
        (*pcRam200eae90)(&puStack_3c);
        return;
      }
      if (iRam2010d190 != 0) {
        iVar2 = *(int *)(iRam2010d190 + 8);
        if (iVar2 != 0) {
          func_0x0c597748();
          iVar2 = iRam2010d190;
          uVar3 = FUN_0c89e6c8(*(undefined4 *)(iRam2010d190 + 0xc));
          iVar1 = iRam2010d190;
          *(undefined4 *)(iVar2 + 8) = uVar3;
          iVar2 = *(int *)(iVar1 + 8);
        }
        uVar3 = FUN_0c5f91d0(iVar2,0x200e0d20);
        func_0x0c596e18(auStack_30,0,0x20);
        puStack_2c = &UNK_0c7497c5;
        puStack_1c = &UNK_0c749819;
        uVar4 = FUN_0ca41974(0x2cc876f8);
        uStack_38 = 2;
        puStack_3c = auStack_30;
        FUN_0c5f9294(uVar3,1,0,uVar4,0);
        return;
      }
      uVar3 = 0x2cdd9dc8;
    }
    uStack_38 = 0x2cc52434;
    puStack_3c = (undefined1 *)0x2cc876e0;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar3);
  }
  return;
}


