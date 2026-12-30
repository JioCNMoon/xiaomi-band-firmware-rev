// FUN_0c3162b2 @ 0xc3162b2  (thumb)

void FUN_0c3162b2(undefined4 param_1,byte *param_2)

{
  uint uVar1;
  
  uVar1 = (uint)*param_2;
  while (uVar1 = uVar1 - 1 & 0xff, uVar1 != 0xff) {
    FUN_0c31622c(param_2 + uVar1 * 0x10 + 2,param_2 + uVar1 * 0x10 + 10,param_2[uVar1 * 0x10 + 0x10]
                 ,0,0,param_2[uVar1 * 0x10 + 8],*(undefined2 *)(param_2 + uVar1 * 0x10 + 0xe));
  }
  return;
}


