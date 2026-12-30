// FUN_0c306508 @ 0xc306508  (thumb)

void FUN_0c306508(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_000000a0;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar2 = iRam200ca738;
  if (iRam200ca738 != 0x200ca734) {
    do {
      iVar1 = FUN_0c2e8f5c(iVar2 + 8,param_2);
      if (iVar1 == 0) {
        if (iVar2 != 0) {
          *(short *)(iVar2 + 0xe) = (short)in_stack_000000a0;
        }
        break;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200ca734);
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c2e8f68(param_2,&uStack_2c);
  FUN_0c12a810(0x2cb59c58,&uStack_2c,in_stack_000000a0);
  return;
}


