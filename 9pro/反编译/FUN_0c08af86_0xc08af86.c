// FUN_0c08af86 @ 0xc08af86  (thumb)

int FUN_0c08af86(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  
  uVar2 = uRam200b8b4c;
  puVar1 = puRam200b8b48;
  if (iRam200b8b94 == -0x15eb6a46) {
    return -4;
  }
  switch(in_stack_00000000) {
  case 2:
    puRam200b8b48 = in_stack_00000004;
    uRam200b8b4c = in_stack_00000008;
    break;
  case 3:
    if (((in_stack_00000004[4] != 0) && (in_stack_00000004[6] != 0)) && (in_stack_00000004[2] != 0))
    {
      if (puRam200b8b7c != (undefined4 *)0x0) {
        if ((iRam200b8b80 != 0) && (*(code **)((int)puRam200b8b7c + 0xc) != (code *)0x0)) {
          (**(code **)((int)puRam200b8b7c + 0xc))();
        }
        if (*(code **)((int)puRam200b8b7c + 4) != (code *)0x0) {
          (**(code **)((int)puRam200b8b7c + 4))();
        }
        iRam200b8b80 = 0;
      }
      if (((code *)*in_stack_00000004 != (code *)0x0) &&
         (iVar3 = (*(code *)*in_stack_00000004)(), iVar3 != 0)) {
        return iVar3;
      }
      iRam200b8b80 = (*(code *)in_stack_00000004[2])(1);
      if (iRam200b8b80 != 0) {
        if (iRam200b8b84 != 0) {
          puRam200b8b7c = in_stack_00000004;
          return 0;
        }
        puRam200b8b7c = in_stack_00000004;
        iRam200b8b84 = 2;
        return 0;
      }
      if ((code *)in_stack_00000004[1] != (code *)0x0) {
        (*(code *)in_stack_00000004[1])();
      }
    }
    return -0x18;
  case 4:
    iRam200b8b84 = 1;
    puRam200b8b48 = puVar1;
    uRam200b8b4c = uVar2;
    break;
  case 5:
    iRam200b8b84 = 2;
    puRam200b8b48 = puVar1;
    uRam200b8b4c = uVar2;
    break;
  case 6:
    puRam200b8b88 = in_stack_00000004;
    puRam200b8b48 = puVar1;
    uRam200b8b4c = uVar2;
    break;
  default:
    if (in_stack_00000004 != (undefined4 *)0x0) {
      iVar3 = FUN_0c08af3c(0x200b8b38,in_stack_00000004,puRam200b8b48,uRam200b8b4c);
      return iVar3;
    }
    FUN_0c08a8ca(0x200b8b38,0x44);
    uRam200b8b3c = 0x2c6231ec;
    puRam200b8b48 = puVar1;
    uRam200b8b4c = uVar2;
  }
  return 0;
}


