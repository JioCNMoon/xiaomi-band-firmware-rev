// FUN_0c323c48 @ 0xc323c48  (thumb)

uint FUN_0c323c48(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = uRam200d4eac;
  if (uRam200d4eac != 0) {
    FUN_0c338af4(uRam200d4ea0);
    iVar1 = openPage(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = ((uint)*(ushort *)(iVar1 + 0xe) << 0x1d) >> 0x1f;
    }
    FUN_0c338b00(uRam200d4ea0);
  }
  return uVar2;
}


