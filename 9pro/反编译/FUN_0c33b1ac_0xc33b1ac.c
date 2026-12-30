// FUN_0c33b1ac @ 0xc33b1ac  (thumb)

undefined4 FUN_0c33b1ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if (piRam200d4eac == (int *)0x0) {
      uVar2 = 0x100;
    }
    else {
      iVar3 = *piRam200d4eac;
      FUN_0c338af4(uRam200d4ea0);
      iVar1 = (uint)*(ushort *)(iVar3 + 0x48) << 0x1c;
      if (iVar1 < 0) {
        func_0x0c4349f0(param_2,iVar3 + 0x2c,6,iVar1,param_4);
        uVar2 = 0;
      }
      else {
        uVar2 = 0x100;
      }
      FUN_0c338b00(uRam200d4ea0);
    }
    iVar1 = FUN_0c323d18(uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c6f914a,0x2c6fcf64,iVar1);
    }
  }
  return 0xffffffff;
}


