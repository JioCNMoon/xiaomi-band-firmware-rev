// borderTopColor @ 0xc34cdb2  (thumb)

void borderTopColor(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_1c [12];
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_1c,param_2,uVar1);
  iVar2 = FUN_0c34ccd2(param_1 + 0x4c,auStack_1c);
  func_0x0c0761d8(auStack_1c);
  if ((iVar2 != 0) && (*(code **)(iVar2 + 0x18) != (code *)0x0)) {
    (**(code **)(iVar2 + 0x18))(param_3);
  }
  return;
}


