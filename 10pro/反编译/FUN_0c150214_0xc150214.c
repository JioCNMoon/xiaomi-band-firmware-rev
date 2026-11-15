// FUN_0c150214 @ 0xc150214  (FUN_0c3a2658)

uint FUN_0c150214(int param_1)

{
  uint uVar1;
  int iVar2;
  uint extraout_r1;
  int unaff_r6;
  undefined4 *puStack_24;
  undefined4 **ppuStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  uStack_1c = 0x200f7174;
  puStack_18 = &UNK_0c20f601;
  uStack_14 = 0;
  if (iRam200f7174 != -1) {
    puStack_24 = &uStack_1c;
    ppuStack_20 = &puStack_24;
    func_0x0c15cbc0(0x200f7174,&ppuStack_20,&UNK_0c20f5dd);
  }
  if ((iRam200f7178 - 1U < (uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2)) &&
     (uVar1 = *(uint *)(*(int *)(param_1 + 8) + (iRam200f7178 - 1U) * 4), uVar1 != 0)) {
    return uVar1;
  }
  FUN_0c12bcb8();
  *(char *)(unaff_r6 + 5) = (char)param_1;
  if (-1 < (int)(extraout_r1 << 0x18)) {
    if (((uRam200f7198 & 1) == 0) && (iVar2 = func_0x0c6895dc(0x200f7198), iVar2 != 0)) {
      uRam200f719c = func_0x0c1253d8(0x3f,0x2cc379f8,0);
      func_0x0c689614(0x200f7198);
    }
    if (extraout_r1 - 0x41 < 0x1a) {
      return extraout_r1 + 0x20 & 0xff;
    }
  }
  return extraout_r1;
}


