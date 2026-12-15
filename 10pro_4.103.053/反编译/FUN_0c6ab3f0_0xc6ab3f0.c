// FUN_0c6ab3f0 @ 0xc6ab3f0  (thumb)

undefined4 FUN_0c6ab3f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (**(code **)(iRam200eb21c + 0x78))();
  if (iVar2 == 0) {
    FUN_0ca4ef40(6,0,0x2cc67c6c,0x2cc68e54,0x2cdcffb4);
  }
  else {
    FUN_0c6aaf18();
    if (0 < iRam20108c50) {
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 1;
        if (*(int *)(iRam20108c54 + iVar1) == param_1) {
          FUN_0ca4ef40(6,0,0x2cc67c90,0x2cc68e54,0x2cdcffb4,param_1);
          return 1;
        }
      } while (iVar2 != iRam20108c50);
    }
    FUN_0ca4ef40(3,0,0x2cc67cb4,0x2cc68e54,0x2cdcffb4,param_1);
  }
  return 0;
}


