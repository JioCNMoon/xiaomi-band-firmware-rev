// FUN_0c9a72ec @ 0xc9a72ec  (thumb)

void FUN_0c9a72ec(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 < param_3) {
    *(uint *)(param_1 + 0x50) = param_2;
    *(uint *)(param_1 + 0x54) = param_3;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
    if ((*(char *)(param_1 + 0x3c) == '\x02') && (*(int *)(param_1 + 0x44) == 0)) {
      uVar1 = func_0x0ca00608(&UNK_0ca66845,100,param_1,0,param_4);
      *(undefined4 *)(param_1 + 0x44) = uVar1;
      func_0x0ca00aa0();
    }
    func_0x0ca01028(param_1);
    return;
  }
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfe;
  return;
}


