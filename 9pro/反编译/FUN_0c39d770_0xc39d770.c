//  @ 0xc39d770  (thumb)

void FUN_0c39d770(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [16];
  undefined4 *puStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_5c,param_2,uVar1);
  uStack_38 = *(undefined4 *)(param_1 + 0x240);
  iVar2 = *(int *)(param_1 + 4);
  func_0x0c07813e(&uStack_34,auStack_5c);
  uStack_24 = (undefined1)param_4;
  puStack_40 = (undefined4 *)0x0;
  uStack_28 = param_3;
  puStack_40 = (undefined4 *)func_0x0c4916d8(0x1c);
  *puStack_40 = 0x2c745db4;
  puStack_40[1] = uStack_38;
  puStack_40[2] = uStack_34;
  puStack_40[3] = uStack_30;
  puStack_40[4] = uStack_2c;
  puStack_40[5] = uStack_28;
  *(undefined1 *)(puStack_40 + 6) = uStack_24;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x0c3a09c8(iVar2 + 4,auStack_50);
  func_0x0c37de68(auStack_50);
  func_0x0c0761d8(&uStack_34);
  if (param_4 != 0) {
    func_0x0c3a1ea6(*(undefined4 *)(param_1 + 4));
  }
  func_0x0c0761d8(auStack_5c);
  return;
}


