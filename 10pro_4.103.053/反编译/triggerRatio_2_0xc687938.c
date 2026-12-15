// triggerRatio_2 @ 0xc687938  (thumb)

void triggerRatio_2(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60ee4,0x2cc606bc,0x2cdcdf4c);
  }
  else {
    iVar3 = FUN_0c6891e4();
    if ((iVar3 != 0) && (iRam201081c0 != 0)) {
      func_0x0c5972e8(param_1);
      func_0x0c595e00(iRam201081c0,0,0xc);
      iVar3 = iRam201081c0;
      *(undefined1 *)(iRam201081c0 + 0x18) = 0;
      iVar4 = FUN_0c889960(param_1);
      *(int *)(iVar3 + 8) = iVar4;
      if ((iVar4 != 0) && (iVar4 = FUN_0c6876a4(), iVar4 != 0)) {
        (**(code **)(*(int *)(iRam201081c0 + 0x14) + 0x44))();
        puVar1 = (undefined1 *)func_0x0c595db0();
        if (puVar1 != (undefined1 *)0x0) {
          *(undefined1 *)(iRam201081c0 + 0x19) = *puVar1;
        }
        uVar5 = *(undefined4 *)(iVar3 + 8);
        uVar2 = FUN_0ca41974(0x2cc60d34);
        iVar4 = FUN_0c889fb8(uVar5,uVar2,0,0,0);
        *(int *)(iVar3 + 4) = iVar4;
        if (iVar4 != 0) {
          FUN_0c5f9860(iVar4,0xffffff);
        }
        func_0x0c596f00(*(undefined4 *)(iVar3 + 8),8,0);
        func_0x0c595d88(*(undefined4 *)(iVar3 + 8),0);
        FUN_0c65f00c(*(undefined4 *)(iVar3 + 8),iRam201081c0 + 0xc);
        *(undefined4 *)(*(int *)(iVar3 + 8) + 0x80) = 0xc68736d;
        FUN_0c8899d8(*(undefined4 *)(iVar3 + 8));
        FUN_0c889fd8(*(undefined4 *)(iVar3 + 8),1);
        (**(code **)(*(int *)(iRam201081c0 + 0x14) + 0x30))
                  (*(int *)(iRam201081c0 + 0x14),0xc687811,*(undefined4 *)(iVar3 + 8),0);
        *(undefined1 *)(iRam201081c0 + 0x18) = 1;
        return;
      }
    }
  }
  return;
}


