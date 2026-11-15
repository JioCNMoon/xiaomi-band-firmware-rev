// FUN_0c14fe54 @ 0xc14fe54  (FUN_0c3a2658)

undefined4 FUN_0c14fe54(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 in_r3;
  
  if (((uRam200f6f10 & 1) == 0) && (iVar5 = func_0x0c6895dc(0x200f6f10), iVar5 != 0)) {
    puVar6 = (undefined4 *)func_0x0c689664(0x20);
    *(undefined1 *)(puVar6 + 5) = 0;
    uVar3 = uRam2cb2cbc0;
    uVar2 = uRam2cb2cbbc;
    uVar1 = uRam2cb2cbb8;
    uRam200f6f14 = 0x21;
    uRam200f6f18 = 0x14;
    puRam200f6f1c = puVar6;
    *puVar6 = uRam2cb2cbb4;
    uVar4 = uRam2cb2cbc4;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[4] = uVar4;
    puVar6[3] = uVar3;
    func_0x0c68871c(0x200f6f14,&UNK_0c21cead,0x200c8944,uVar3,in_r3);
    func_0x0c689614(0x200f6f10);
    return 0x200f6f14;
  }
  return 0x200f6f14;
}


