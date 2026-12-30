// FUN_0c9baaf4 @ 0xc9baaf4  (thumb)

undefined4 FUN_0c9baaf4(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r7;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar3 = FUN_0c9d52fc(unaff_r7[1],0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2ccaf0e4,0x2cb8991c,0x2cdbc710);
    }
    else {
      *unaff_r7 = iVar3;
      iVar3 = FUN_0c9b9750();
      if (iVar3 < 0) {
        FUN_0c9d5328(*unaff_r7);
        FUN_0c130d20(3,0x2ccaf108,0x2cb8991c,0x2cdbc710);
      }
      else {
        FUN_0c9d5328(*unaff_r7);
      }
    }
    if (unaff_r10 < 0) goto LAB_0c9bab28;
  }
  iVar3 = func_0x0ca00a48();
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2ccaf998,0x2cb8991c,0x2cdbc8a0);
    FUN_0c9fe3bc(unaff_r7 + 2);
    FUN_0c1112e8();
  }
LAB_0c9bab28:
  aod_alarm_cb();
  uVar1 = *(undefined2 *)(unaff_r4 + 0x90);
  FUN_0c130d20(6,0x2ccaf9bc,0x2cb8991c,0x2cdbc8a0);
  FUN_0c9b9808();
  iVar3 = FUN_0c9b7360();
  if (iVar3 < 0) {
    FUN_0c9d52f0();
    FUN_0c9d5274(unaff_r7[1]);
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(unaff_r4 + 0xc4) != 0) {
      FUN_0c130d20(6,0x2ccaf9d8,0x2cb8991c,0x2cdbc8a0);
      if (*(int *)(unaff_r4 + 0xc4) != 0) {
        FUN_0c9b77fc();
      }
      *(undefined4 *)(unaff_r4 + 0xc4) = 0;
    }
    *(undefined2 *)(unaff_r4 + 0x90) = uVar1;
    FUN_0c9d52f0();
    FUN_0c9d5274(unaff_r7[1]);
    uVar2 = 0;
  }
  return uVar2;
}


