// FUN_0c648702 @ 0xc648702  (thumb)

void FUN_0c648702(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r7;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_0c54c618();
  FUN_0c8ffdf0();
  iVar3 = FUN_0c8a68b8();
  if (iVar3 != 0) {
    FUN_0c8a6828(0x2cc53508);
  }
  uVar1 = FUN_0ca4fa14(0);
  *unaff_r7 = uVar1;
  iVar3 = FUN_0c54c948(0x2cc53514,0);
  if (iVar3 == 0) {
    FUN_0c54c84c(0x2cc53514,*unaff_r7);
    return;
  }
  unaff_r7[8] = *unaff_r7;
  unaff_r7[0x14] = iVar3;
  unaff_r7[9] = 0;
  unaff_r7[0x15] = 0;
  FUN_0ca52f6c(unaff_r7 + 8);
  uVar5 = FUN_0ca532a0();
  FUN_0ca52f6c(unaff_r7 + 0x14);
  uVar6 = FUN_0ca532a0();
  unaff_r7[0x15] = 0;
  unaff_r7[0x14] = *unaff_r7;
  iVar3 = FUN_0ca52f6c(unaff_r7 + 0x14);
  if (*(int *)(iVar3 + 8) < 8) {
    iVar3 = FUN_0c649a6c();
    if ((iVar3 != 0) && (*(code **)(iVar3 + 0x2c) != (code *)0x0)) {
      (**(code **)(iVar3 + 0x2c))();
    }
  }
  else {
    iVar3 = FUN_0c649a6c();
    if ((((iVar3 != 0) && (*(code **)(iVar3 + 0x2c) != (code *)0x0)) &&
        (iVar3 = (**(code **)(iVar3 + 0x2c))(), iVar3 != 0)) || (iRam200da090 != 2)) {
      iVar3 = FUN_0ca9dcb8((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x15180,0);
      iVar2 = FUN_0ca9dcb8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x15180,0);
      if (iVar3 != iVar2) {
        unaff_r7[0x14] = 0;
        unaff_r7[0x15] = 0;
        unaff_r7[0x16] = 0;
        unaff_r7[0x17] = 0;
        *(undefined1 *)(unaff_r7 + 0x14) = 1;
        unaff_r7[0x18] = 0;
        unaff_r7[0x19] = 0;
        FUN_0c649a0c(unaff_r7 + 0x14);
        FUN_0ca52f6c();
        FUN_0ca4fa78();
        FUN_0ca4ef40(6,0,0x2cc5352c,0x2cc53114);
        FUN_0c54c84c(0x2cc53514,*unaff_r7);
        FUN_0c54c618(0x2cc3db2c,0);
        FUN_0ca4ef40(6,0,0x2cc53548,0x2cc53114);
        puVar4 = (undefined4 *)0x2cdc9d6c;
        do {
          func_0x0c596e18(unaff_r7 + 0x14,0,0x100);
          puVar4 = puVar4 + 1;
          FUN_0ca46938(unaff_r7 + 0x14,0x100,0x2cc53558,*puVar4);
          FUN_0ca4ef40(6,0,0x2cc53564,0x2cc53114);
          FUN_0c20aa94(unaff_r7 + 0x14);
          FUN_0ca545cc(0x50);
        } while (puVar4 != (undefined4 *)0x2cdc9d90);
        iVar3 = FUN_0ca53f70(0x2cc53578,0);
        if (iVar3 == 0) {
          FUN_0ca46c70(0x2cc53578);
        }
        iVar3 = FUN_0ca53f70(0x2cc53594,0);
        if (iVar3 == 0) {
          FUN_0ca46c70(0x2cc53594);
        }
        FUN_0cb23ac4();
        FUN_0c8a6534(0x2cc53508);
      }
    }
  }
  return;
}


