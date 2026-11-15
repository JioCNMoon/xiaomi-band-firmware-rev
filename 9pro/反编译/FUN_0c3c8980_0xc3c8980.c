//  @ 0xc3c8980  (thumb)

void FUN_0c3c8980(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c07110c(1,0x10,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = param_1;
    *puVar1 = puRam200b601c;
    puVar1[1] = 0x200b601c;
    *(undefined4 **)((int)puRam200b601c + 4) = puVar1;
    puRam200b601c = puVar1;
  }
  return;
}


