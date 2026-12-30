// FUN_0c0159f0 @ 0xc0159f0  (thumb)

undefined4 *
FUN_0c0159f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*pcRam200e0dac)(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 0x14) = param_5;
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    func_0x0c02940c(puVar1 + 4,0,0x20);
    func_0x0c02940c(puVar1 + 0xc,0,0x20);
  }
  return puVar1;
}


