// FUN_0c3e5924 @ 0xc3e5924  (thumb)

void FUN_0c3e5924(int param_1,undefined4 param_2)

{
  undefined1 extraout_var;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  
  FUN_0c4ac3a0(param_2);
  uVar1 = FUN_0c4ad30c();
  iVar3 = param_1 + 0x24;
  uStack_20 = CONCAT22(CONCAT11(uStack_20._3_1_,(char)((uint)uVar1 >> 0x10)),(short)uVar1);
  func_0x0c596fc0(iVar3,uStack_20);
  func_0x0c5969c0(iVar3,extraout_var);
  puVar4 = *(undefined4 **)(param_1 + 0x40);
  for (puVar2 = *(undefined4 **)(param_1 + 0x3c); puVar4 != puVar2; puVar2 = puVar2 + 1) {
    func_0x0c5974f8(*puVar2,iVar3);
  }
  return;
}


