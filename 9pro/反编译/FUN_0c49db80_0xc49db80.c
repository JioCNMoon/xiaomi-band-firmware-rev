// FUN_0c49db80 @ 0xc49db80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c49dbbe) */
/* WARNING: Removing unreachable block (ram,0x0c49dc2a) */
/* WARNING: Removing unreachable block (ram,0x0c49dc48) */
/* WARNING: Removing unreachable block (ram,0x0c49dc52) */
/* WARNING: Removing unreachable block (ram,0x0c49dc64) */
/* WARNING: Removing unreachable block (ram,0x0c49dc32) */
/* WARNING: Removing unreachable block (ram,0x0c49dbd2) */

int FUN_0c49db80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c000b0c();
  if ((iVar1 == 0) && (iVar1 = FUN_0c49da18(param_1,param_2,1), iVar1 == 0)) {
    func_0x0c434630(0x42,0x2c7a3ac1,0x20082d60,0x1660);
    iVar2 = FUN_0c49dae8();
    if (iVar2 == 0xff) {
      iVar1 = -1;
    }
    else {
      iVar3 = FUN_0c49d970(iVar2,0x20082d60,0x1660,1,1);
      if (iVar3 == 0) {
        func_0x0c434630(0x42,0x2c7a3b1d,0x2015fe60,0);
      }
      else {
        FUN_0c49db40(iVar2);
        func_0x0c434630(0x42,0x2c7a3b0b,0x2c7a3ba2,iVar3);
        iVar1 = iVar3;
      }
    }
  }
  return iVar1;
}


