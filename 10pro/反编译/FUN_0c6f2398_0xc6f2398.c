// FUN_0c6f2398 @ 0xc6f2398  (FUN_0c3a2658)

void FUN_0c6f2398(ushort param_1)

{
  ushort uVar1;
  
  if (param_1 < 0x14) {
    func_0x0c6f2da4(0x2cd8b324,0x2cd8b180,0x2cd8b174,0x2cd8b3b4,0xd5,uRam200e11cc);
    uRam200e11cc = 0x14;
    uVar1 = uRam200e11cc;
  }
  else {
    uVar1 = param_1;
    if (0xfc < param_1) {
      func_0x0c6f2da4(0x2cd8b354,0x2cd8b180,0x2cd8b174,0x2cd8b3b4,0xd9,uRam200e11cc);
      uRam200e11cc = 0xfc;
      uVar1 = uRam200e11cc;
    }
  }
  uRam200e11cc = uVar1;
  return;
}


