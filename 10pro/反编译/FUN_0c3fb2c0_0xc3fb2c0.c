// FUN_0c3fb2c0 @ 0xc3fb2c0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fb2c0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb86594,0x2cbd9440,0x2cd19030);
    return;
  }
  iVar2 = FUN_0c3fadbc();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb865b0,0x2cbd9440,0x2cd19030,param_1);
    return;
  }
  iVar2 = NMkh(0x2cb297c0);
  if ((iVar2 == 0) || (iVar2 = FUN_0c13065c(param_1,iVar2), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    FUN_0c130d20(6,0x2cb864dc,0x2cbd9440,_FUN_0c3fb488,param_1);
    bVar1 = false;
  }
  FUN_0c142610(0x2cb297c0,param_1,1);
  FUN_0c130d20(6,0x2cb865cc,0x2cbd9440,0x2cd19030,0x2cb3ed5c,param_1);
  FUN_0c224a98(0,0x2cb3ed5c,param_1,0,0);
  iVar2 = FUN_0c3fadbc(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c13065c(param_1,0x2cb86344);
    if (iVar2 != 0) {
      iVar2 = FUN_0c13065c(param_1,0x2cb8633c);
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = FUN_0c13065c(param_1,0x2cb86334);
        if (iVar2 != 0) {
          FUN_0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,param_1);
          goto LAB_0c3fb356;
        }
        iVar2 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar2 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,param_1);
  }
  else {
    iVar3 = FUN_0c13065c(iVar2,0x2cb86344);
    if (iVar3 != 0) {
      iVar3 = FUN_0c13065c(iVar2,0x2cb8633c);
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = FUN_0c13065c(iVar2,0x2cb86334);
        if (iVar3 != 0) {
          FUN_0c130d20(3,0x2cb86568,0x2cbd9440,0x2cd18ffc,iVar2);
          goto LAB_0c3fb356;
        }
        iVar3 = 2;
      }
    }
    uRam2010c519 = *(undefined1 *)(iVar3 * 0xc + 0x2cd19074);
    FUN_0c130d20(6,0x2cb8653c,0x2cbd9440,0x2cd18ffc,uRam2010c519,iVar2);
  }
LAB_0c3fb356:
  uRam2010c518 = 1;
  FUN_0c224a98(0,0x2cb864f8,param_1,0,0);
  iRam2010c514 = param_1;
  if (bVar1) {
    func_0x0c4c90d0(0);
    binary_parse_get_animation(0x2cb86510);
    FUN_0c9fe3bc(0x2cb86510);
  }
  return;
}


