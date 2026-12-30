// FUN_0c751694 @ 0xc751694  (thumb)

undefined4 FUN_0c751694(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c72a26c(0x17,0x2cda00f8);
  *param_3 = 0xffff;
  if (iRam2013c118 == 0) {
    uVar2 = 0x100;
  }
  else {
    FUN_0c780c98(uRam2013bd98);
    iVar1 = FUN_0c74d3bc(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
      *param_3 = *(undefined2 *)(iVar1 + 0xc);
    }
    FUN_0c780ca8(uRam2013bd98);
  }
  FUN_0c72a308(0x17,0x2cda00f8);
  return uVar2;
}


