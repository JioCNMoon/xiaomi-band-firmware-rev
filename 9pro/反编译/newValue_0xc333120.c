// newValue @ 0xc333120  (thumb)

void newValue(byte param_1,undefined2 *param_2,undefined2 param_3,undefined1 param_4)

{
  undefined2 *puVar1;
  undefined *puStack_28;
  undefined2 uStack_24;
  byte bStack_22;
  undefined1 uStack_21;
  
  puVar1 = (undefined2 *)func_0x0c30e954(6);
  *puVar1 = param_3;
  puVar1[1] = 2;
  *(undefined1 *)(puVar1 + 2) = param_4;
  uStack_24 = *param_2;
  bStack_22 = param_1 & 0x1f | 0x40;
  puStack_28 = &UNK_0c3b6205;
  uStack_21 = 1;
  func_0x0c426510(param_2 + 0x2c,&puStack_28);
  FUN_0c32a5a0(&puStack_28,puVar1);
  return;
}


