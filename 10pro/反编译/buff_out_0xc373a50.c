// buff_out @ 0xc373a50  (FUN_0c3a2658)

void buff_out(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x52) != '\0') {
    uVar2 = (uint)*(ushort *)(param_1 + 0x68);
    if (*(ushort *)(param_1 + 0x6a) <= uVar2) {
      func_0x0c130d20(3,0x2cb72600,0x2cb725ac,uVar2,param_4);
      uVar2 = 0;
      *(undefined2 *)(param_1 + 0x68) = 0;
    }
    func_0x0c4c8db0(*(int *)(param_1 + 100) + uVar2,*(undefined4 *)(param_1 + 0x5c),
                    *(undefined2 *)(param_1 + 0x60));
    uVar1 = *(short *)(param_1 + 0x68) + *(short *)(param_1 + 0x60);
    *(ushort *)(param_1 + 0x68) = uVar1;
    if (*(char *)(param_1 + 0x53) == '\0') {
      *(bool *)(param_1 + 0x53) = *(ushort *)(param_1 + 0x6a) <= uVar1;
    }
    else {
      *(char *)(param_1 + 0x53) = *(char *)(param_1 + 0x53);
    }
  }
  return;
}


