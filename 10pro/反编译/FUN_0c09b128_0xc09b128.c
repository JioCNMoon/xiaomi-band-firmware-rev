// FUN_0c09b128 @ 0xc09b128  (thumb)

void FUN_0c09b128(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_1;
  do {
    func_0x0c0c7820(puVar1[2]);
    func_0x0c0c7820(puVar1[1]);
    puVar2 = puVar1 + 3;
    func_0x0c0c7820(*puVar1);
    FUN_0c0a9fa0(4,0x2cb3693c,0x1d0,0x2cce1478,0x2cb36f30);
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 9);
  return;
}


