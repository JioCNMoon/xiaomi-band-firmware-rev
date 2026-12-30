// FUN_0c8e5db4 @ 0xc8e5db4  (thumb)

void FUN_0c8e5db4(int *param_1)

{
  int iVar1;
  code *pcVar2;
  uint uStack_24;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c689664(0x18);
  if (iVar1 != 0) {
    FUN_0c8614bc();
  }
  uStack_1f = uRam2cca72d8;
  uStack_24 = CONCAT31((int3)uRam2cca72d4,0xc);
  uStack_20 = (undefined1)((uint)uRam2cca72d4 >> 0x18);
  param_1[0xaa] = iVar1;
  uStack_1d = 0;
  FUN_0c8df044(param_1,param_1,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(uStack_1c,uStack_24 & 0xfffffffe);
  }
  iVar1 = FUN_0c9704d8(0x2cca7300);
  param_1[0xab] = iVar1;
  pcVar2 = *(code **)(*(int *)param_1[0xb2] + 0x34);
  if (pcVar2 != (code *)&UNK_0c99da9d) {
    (*pcVar2)((int *)param_1[0xb2],iVar1);
  }
  FUN_0c8de574(param_1,0x2cb57fb0);
  (**(code **)(*param_1 + 100))(param_1,0x42);
  (**(code **)(*param_1 + 100))(param_1,0x25);
  (**(code **)(*param_1 + 300))(param_1);
  FUN_0c8c91e4(param_1);
  return;
}


