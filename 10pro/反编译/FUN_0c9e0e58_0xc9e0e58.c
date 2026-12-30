// FUN_0c9e0e58 @ 0xc9e0e58  (thumb)

void FUN_0c9e0e58(int param_1,char param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined2 uStack_12;
  
  uVar1 = (uint)(byte)(param_3 + '\a' + param_2);
  iVar2 = param_1 + uVar1;
  uStack_12 = 0;
  uStack_20 = CONCAT13(*(undefined1 *)(iVar2 + 3),
                       CONCAT12(*(undefined1 *)(iVar2 + 2),
                                CONCAT11(*(undefined1 *)(iVar2 + 1),*(undefined1 *)(param_1 + uVar1)
                                        )));
  uStack_14 = *(undefined2 *)(iVar2 + 0x11);
  uStack_1c = CONCAT13(*(undefined1 *)(iVar2 + 9),
                       CONCAT12(*(undefined1 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 5)));
  uStack_18 = CONCAT13(*(undefined1 *)(iVar2 + 0xf),
                       CONCAT12(*(undefined1 *)(iVar2 + 0xe),*(undefined2 *)(iVar2 + 0xb)));
  FUN_0c12bcf8(&uStack_20);
  return;
}


