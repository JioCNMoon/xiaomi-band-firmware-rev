//  @ 0xc24af08  (thumb)

void FUN_0c24af08(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  piVar1 = (int *)(iRam200cc87c + 4);
  while ((iVar2 < *(int *)(param_1 + 0xc) &&
         (piVar1 = piVar1 + 1, *(int *)(param_1 + 4) != *(int *)(*piVar1 + 0x60)))) {
    iVar2 = iVar2 + 1;
  }
  iVar3 = iRam200cc920;
  func_0x0c06b0e8(6,0x2c6ac7f7,0x2c6598d3,0x2c6ad9f2,iVar2,iRam200cc920);
  if (iRam200cc920 != iVar2) {
    iRam200cc948 = iVar2;
    if (iVar2 == 0) {
      iRam200cc920 = iVar2;
      func_0x0c06b0e8(6,0x2c6ac7e2,0x2c5db521,0x2c6ad9f2,0 < *(int *)(iRam200cac80 + 0x14),iVar3);
      if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
        func_0x0c3ce970();
      }
      func_0x0c3cc894(0x2c6ac7b4);
      func_0x0c3b466c(0x160010,0,1);
      func_0x0c3b466c(0x16000b,0,1);
    }
    else {
      FUN_0c247ccc();
    }
  }
  return;
}


