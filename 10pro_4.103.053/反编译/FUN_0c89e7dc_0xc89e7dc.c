// FUN_0c89e7dc @ 0xc89e7dc  (thumb)

void FUN_0c89e7dc(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_2 < param_3) {
    *(uint *)(param_1 + 0x50) = param_2;
    *(uint *)(param_1 + 0x54) = param_3;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
    if ((*(char *)(param_1 + 0x3c) == '\x02') && (*(int *)(param_1 + 0x44) == 0)) {
      uVar1 = func_0x0c596ed8(0xc89d88d,100,param_1);
      *(undefined4 *)(param_1 + 0x44) = uVar1;
      func_0x0c595ea0();
    }
    (*(code *)0x1c02b969)(param_1);
    return;
  }
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
  return;
}


