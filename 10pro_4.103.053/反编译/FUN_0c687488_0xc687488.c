// FUN_0c687488 @ 0xc687488  (thumb)

void FUN_0c687488(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  (**(code **)(*(int *)(iRam201081c0 + 0x14) + 0x44))();
  puVar1 = (undefined1 *)func_0x0c595db0();
  if (puVar1 != (undefined1 *)0x0) {
    *(undefined1 *)(iRam201081c0 + 0x19) = *puVar1;
  }
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar2 = FUN_0ca41974(0x2cc60d34);
  iVar3 = FUN_0c889fb8(uVar4,uVar2,0,0,0);
  *(int *)(param_1 + 4) = iVar3;
  if (iVar3 != 0) {
    FUN_0c5f9860(iVar3,0xffffff);
  }
  func_0x0c596f00(*(undefined4 *)(param_1 + 8),8,0);
  func_0x0c595d88(*(undefined4 *)(param_1 + 8),0);
  FUN_0c65f00c(*(undefined4 *)(param_1 + 8),iRam201081c0 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = 0xc68736d;
  FUN_0c8899d8(*(undefined4 *)(param_1 + 8));
  FUN_0c889fd8(*(undefined4 *)(param_1 + 8),1);
  (**(code **)(*(int *)(iRam201081c0 + 0x14) + 0x30))
            (*(int *)(iRam201081c0 + 0x14),&UNK_0c687811,*(undefined4 *)(param_1 + 8),0);
  *(undefined1 *)(iRam201081c0 + 0x18) = 1;
  return;
}


