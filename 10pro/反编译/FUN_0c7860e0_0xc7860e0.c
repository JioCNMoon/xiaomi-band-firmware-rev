// FUN_0c7860e0 @ 0xc7860e0  (thumb)

undefined4 FUN_0c7860e0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c4c8980(&uStack_50,0,0x40);
  iVar1 = FUN_0c9f4bc4(&uStack_50);
  if (iVar1 == 0) {
    *param_1 = 0x1000004;
    param_1[9] = uStack_50;
    *(undefined2 *)(param_1 + 0xb) = uStack_48;
    param_1[10] = uStack_4c;
    *(undefined1 *)((int)param_1 + 0x2e) = uStack_46;
    param_1[1] = uStack_30;
    param_1[2] = uStack_2c;
    param_1[3] = uStack_28;
    param_1[4] = uStack_24;
    param_1[5] = uStack_20;
    param_1[6] = uStack_1c;
    param_1[7] = uStack_18;
    param_1[8] = uStack_14;
    uVar2 = 0;
  }
  else {
    FUN_0c130d20(3,0x2cc859d4,0x2cda0ed0,0x3aa);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


