// stopGesturePropagation_2 @ 0xc68785c  (thumb)

void stopGesturePropagation_2(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0ca4ef40(6,0,0x2cc60df0,0x2cc606bc,0x2cdcdfb8);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60e20,0x2cc606bc,0x2cdcdfb8);
  }
  else {
    if ((iRam201081c0 == 0) && (iRam201081c0 = func_0x0c596910(0x1c), iRam201081c0 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc60e50,0x2cc606bc,0x2cdcdfb8);
      return;
    }
    iVar4 = iRam201081c0;
    uVar3 = FUN_0c6891f8();
    iVar1 = iRam201081c0;
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    if (*(int *)(iVar1 + 0x14) == 0) {
      FUN_0ca4ef40(3,0,0x2cc60e80,0x2cc606bc,0x2cdcdfb8);
      return;
    }
    iVar4 = FUN_0c6891e4();
    iVar1 = iRam201081c0;
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc60eb4,0x2cc606bc,0x2cdcdfb8);
    }
    else {
      *(undefined1 *)(iRam201081c0 + 0x18) = 0;
      iVar4 = FUN_0c889960(param_1);
      *(int *)(iVar1 + 8) = iVar4;
      if ((iVar4 != 0) && (iVar4 = FUN_0c6876a4(), iVar4 != 0)) {
        (**(code **)(*(int *)(iRam201081c0 + 0x14) + 0x44))();
        puVar2 = (undefined1 *)func_0x0c595db0();
        if (puVar2 != (undefined1 *)0x0) {
          *(undefined1 *)(iRam201081c0 + 0x19) = *puVar2;
        }
        uVar5 = *(undefined4 *)(iVar1 + 8);
        uVar3 = FUN_0ca41974(0x2cc60d34);
        iVar4 = FUN_0c889fb8(uVar5,uVar3,0,0,0);
        *(int *)(iVar1 + 4) = iVar4;
        if (iVar4 != 0) {
          FUN_0c5f9860(iVar4,0xffffff);
        }
        func_0x0c596f00(*(undefined4 *)(iVar1 + 8),8,0);
        func_0x0c595d88(*(undefined4 *)(iVar1 + 8),0);
        FUN_0c65f00c(*(undefined4 *)(iVar1 + 8),iRam201081c0 + 0xc);
        *(undefined4 *)(*(int *)(iVar1 + 8) + 0x80) = 0xc68736d;
        FUN_0c8899d8(*(undefined4 *)(iVar1 + 8));
        FUN_0c889fd8(*(undefined4 *)(iVar1 + 8),1);
        (**(code **)(*(int *)(iRam201081c0 + 0x14) + 0x30))
                  (*(int *)(iRam201081c0 + 0x14),0xc687811,*(undefined4 *)(iVar1 + 8),0);
        *(undefined1 *)(iRam201081c0 + 0x18) = 1;
        return;
      }
    }
  }
  return;
}


