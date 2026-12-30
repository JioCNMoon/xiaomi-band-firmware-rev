// FUN_0c45bc52 @ 0xc45bc52  (thumb)

void FUN_0c45bc52(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_110 [112];
  undefined4 auStack_a0 [37];
  
  func_0x0c4349c0(auStack_110,0,0x100);
  iVar1 = FUN_0c0bc814(auStack_110);
  if (iVar1 != 0) {
    puVar2 = param_1;
    puVar4 = auStack_a0;
    do {
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar4;
      puVar2 = puVar3;
      puVar4 = puVar4 + 1;
    } while (puVar3 != param_1 + 10);
  }
  return;
}


