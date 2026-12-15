// FUN_0c0ed504 @ 0xc0ed504  (thumb)

int FUN_0c0ed504(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  if (uRam200b94fc == 0) {
    FUN_0c0ee49c(0x13,0x200b94fc,param_3,0,param_1,param_2);
    bVar1 = uRam200b94fc != 0;
    if (!bVar1) {
      uRam200b94fc = 0x6174;
    }
    uVar2 = func_0x0c0eec14(uRam200b94fc);
    uRam200b94fc = (ushort)uVar2;
    FUN_0c0ee2b0(0x43,0x200a3cfe,0x200b85ee,bVar1,uVar2);
  }
  return (int)((param_1 - (uint)uRam200b94fc) * 100 + 0xc0) / 0x181 + 0x19;
}


