// FUN_0c367144 @ 0xc367144  (thumb)

void FUN_0c367144(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_110 [256];
  
  func_0x0c596e18(auStack_110,0,0xff);
  uRam200d3566 = FUN_0c54c948(0x2cc00d4c,7);
  uVar1 = FUN_0c54c948(0x2cc00dc4,0);
  uVar4 = uRam200d3574 ^ uVar1;
  uRam200d3574 = uVar1;
  if ((int)(uVar4 << 0x1f) < 0) {
    FUN_0c347d3c(uVar1 & 1);
  }
  FUN_0c35f670();
  cRam200d3564 = FUN_0c54c948(0x2cc00cf8,0);
  uRam200d3568 = FUN_0c54c948(0x2cc00da0,0);
  if (cRam200d3564 != '\0') {
    iVar2 = FUN_0c35f68c();
    if (iVar2 == 0) {
      iVar2 = FUN_0c35f6ac(uRam200d3568);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbd9670,0x2cc00cdc);
        FUN_0c35f69c();
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cbd9670,0x2cc00cc4);
    }
  }
  iVar2 = FUN_0c54d850(0x2cc00e00,auStack_110,0xfe);
  if (iVar2 < 1) {
    FUN_0ca4ecfc(auStack_110,0x2cc00e24,0xff);
  }
  iVar2 = FUN_0c367448(auStack_110);
  if (iVar2 != 0) {
    FUN_0ca4ef40(3,0,0x2cc00e38);
  }
  cRam200d3565 = FUN_0c54c948(0x2cc00d1c,0);
  if ((cRam200d3565 != '\0') && (iVar2 = FUN_0c367480(), iVar2 != 0)) {
    FUN_0ca4ef40(3,0,0x2cbd9670,0x2cc00cac);
  }
  FUN_0c54c84c(0x2cc00e50,0);
  iRam200d3578 = FUN_0c54c004(0x2cc00e50);
  if (-1 < iRam200d3578) {
    iRam200d357c = FUN_0c353068(iRam200d3578,1,0xc366e8d,0);
    if (iRam200d357c == 0) {
      FUN_0ca4ef40(3,0,0x2cbd9670,0x2cc00e90);
    }
    FUN_0ca4ef40(1,0,0x2cc00eac,uRam200d3566,cRam200d3564,uRam200d3568,cRam200d3565);
    return;
  }
  puVar3 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc00e70,*puVar3);
  return;
}


