// FUN_0c6ab9d8 @ 0xc6ab9d8  (thumb)

int FUN_0c6ab9d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(iRam20108c5c + 0x6c))(0x20108c58,param_1,param_2);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cc67e7c,0x2cc68e54,0x2cdcfe64,iVar1);
    return iVar1;
  }
  iVar1 = ps_record_2(1,8);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    iVar2 = (**(code **)(iRam20108c5c + 0x5c))(0x20108c58,iVar1 + 4);
    if (iVar2 == 0) {
      iVar2 = FUN_0c8eea70(0xc6ab489,iVar1,0xc6ab1dd,iVar1);
      if (iVar2 == 0) {
        FUN_0c8f7474(0x100007,0,1);
        return 0;
      }
      FUN_0c6a9588(*(undefined4 *)(iVar1 + 4));
      FUN_0ca57f88(iVar1);
      iVar2 = -0x3ea;
    }
    else {
      FUN_0ca57f88(iVar1);
    }
  }
  FUN_0ca4ef40(3,0,0x2cc67e4c,0x2cc68e54,0x2cdcfe64,iVar2);
  return iVar2;
}


