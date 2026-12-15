// FUN_0c937450 @ 0xc937450  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c937450(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2011b388;
  if (iRam2011b388 == 0) {
    FUN_0ca3dfe4(0x2cce1d14,0x4b0,0);
LAB_0c93754e:
    FUN_0ca4ef40(6,0,0x2cce2418);
  }
  else {
    iVar2 = FUN_0c9443b0();
    if (iVar2 != 0) {
      iVar2 = iVar1 + 0xce0;
      (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc),iVar2,0x68,0x38);
      FUN_0c92d9d4(uRam2011b380,iVar2);
      func_0x0c596e18(iVar2,0,0x68);
      FUN_0c9443c8();
    }
    iVar2 = FUN_0c944374();
    if (iVar2 == 0) {
      return;
    }
    if ((NAN(*(float *)(iVar1 + 0xca8))) || (NAN(*(float *)(iVar1 + 0xcac)))) goto LAB_0c9374e6;
    iVar2 = *(int *)(iVar1 + 0xde4) + 1;
    *(int *)(iVar1 + 0xde4) = iVar2;
    if ((iVar2 * -0x3d70a3d7 + 0x51eb850U >> 2 | iVar2 * 0x40000000) < 0x28f5c29) {
      FUN_0ca4ef40(6,0,0x2cce23fc);
      iVar2 = *(int *)(iVar1 + 0xde4);
    }
    if (iVar2 == 1) goto LAB_0c93754e;
  }
  FUN_0c94041c(*(undefined4 *)(iVar1 + 0xca0),*(undefined4 *)(iVar1 + 0xca4));
LAB_0c9374e6:
  iVar2 = iVar1 + 0xc98;
  FUN_0c92d720(uRam2011b380,iVar2);
  FUN_0ca6c144(1,iVar1 + 0x78,0xc9364fd,iVar1,30000);
  (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc),iVar2,0x48,0x37);
  func_0x0c596e18(iVar2,0,0x48);
  *_FUN_0c9443ac = 0;
  return;
}


