// FUN_0c1ec7c0 @ 0xc1ec7c0  (thumb)

void FUN_0c1ec7c0(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 uStack_3c;
  undefined3 uStack_3b;
  undefined2 *puStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [32];
  
  _uStack_3c = CONCAT31((int3)((uint)param_4 >> 8),param_3);
  puStack_38 = (undefined2 *)param_4;
  uStack_34 = param_4;
  puStack_38 = (undefined2 *)FUN_0ca57fd4(10);
  uVar2 = uRam200fe55c;
  uVar1 = uRam200fe558;
  if (puStack_38 == (undefined2 *)0x0) {
    FUN_0ca3dfe4(0x2cbd1650,0x79,0);
    FUN_0cab84d8();
    return;
  }
  *puStack_38 = 6;
  *(undefined4 *)(puStack_38 + 1) = uVar1;
  puStack_38[3] = uVar2;
  FUN_0ca4ef40(6,0,0x2cbd1690,0x2cbcb8a4,0x2cc4ce94,0x2cd7add0);
  iVar3 = FUN_0c913260(7,9,&uStack_3c,0xc,auStack_30,0x20);
  if (iVar3 == 0) {
    FUN_0ca57f88(puStack_38);
    return;
  }
  FUN_0c1dcc38(0xb,auStack_30,iVar3);
  FUN_0ca57f88(puStack_38);
  return;
}


