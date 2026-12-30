// FUN_0c7578c8 @ 0xc7578c8  (thumb)

undefined4 FUN_0c7578c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  FUN_0c780c98(uRam2013bd98);
  iVar1 = FUN_0c72ad7c(0x2013c124,0,6,param_1);
  if (iVar1 == 0) {
    uVar2 = 0x100;
  }
  else {
    func_0x0c4c8db0(param_2,iVar1,0x108);
    uVar2 = 0;
  }
  FUN_0c780ca8(uRam2013bd98);
  return uVar2;
}


