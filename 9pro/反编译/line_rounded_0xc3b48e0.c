// line_rounded @ 0xc3b48e0  (thumb)

void line_rounded(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  
  func_0x0c1c0ad4(param_1,0x3d,0,param_4,param_4);
  if ((*(int *)(param_1 + 8) != 0) &&
     (puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + 0xc), puVar2 != (undefined4 *)0x0)) {
    puVar4 = (undefined *)*puVar2;
    if (puVar4 != &UNK_0c451555) {
      puVar3 = (undefined *)0x0;
      puVar1 = puVar3;
      puVar5 = puVar3;
    }
    else {
      puVar5 = (undefined *)puVar2[1];
      puVar3 = (undefined *)(uint)*(byte *)(puVar2 + 2);
      puVar1 = &UNK_0c451555;
    }
    func_0x0c1d8498();
    *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = 0;
    *(byte *)(*(int *)(param_1 + 8) + 0x1a) = *(byte *)(*(int *)(param_1 + 8) + 0x1a) & 0xc0;
    if (puVar4 == &UNK_0c451555) {
      func_0x0c1c1158(param_1,puVar1,puVar3,puVar5);
    }
  }
  return;
}


