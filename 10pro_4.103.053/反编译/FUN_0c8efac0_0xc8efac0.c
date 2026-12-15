// FUN_0c8efac0 @ 0xc8efac0  (thumb)

void FUN_0c8efac0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_28 = 0;
  uStack_1c = 0;
  FUN_0c8fc9c4();
  iVar1 = func_0x0c5975d8();
  uVar2 = param_3 + 2 + param_2 + iVar1 & 0xff;
  iVar1 = param_1 + uVar2;
  uStack_28 = CONCAT13(*(undefined1 *)(iVar1 + 3),
                       CONCAT12(*(undefined1 *)(iVar1 + 2),
                                CONCAT11(*(undefined1 *)(iVar1 + 1),*(undefined1 *)(param_1 + uVar2)
                                        )));
  uStack_1c = CONCAT22(uStack_1c._2_2_,*(undefined2 *)(iVar1 + 0x11));
  uStack_20 = CONCAT13(*(undefined1 *)(iVar1 + 0xf),
                       CONCAT12(*(undefined1 *)(iVar1 + 0xe),*(undefined2 *)(iVar1 + 0xb)));
  uStack_24 = CONCAT13(*(undefined1 *)(iVar1 + 9),
                       CONCAT12(*(undefined1 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 5)));
  FUN_0ca48064(&uStack_28);
  return;
}


