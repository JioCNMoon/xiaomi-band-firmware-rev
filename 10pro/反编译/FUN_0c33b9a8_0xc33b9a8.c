// FUN_0c33b9a8 @ 0xc33b9a8  (thumb)

undefined4 FUN_0c33b9a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(7,0x2cb66d0c,0x2cd06368,0x2cb66ce8,param_4);
  func_0x0c4c8980(0x20106e40,0,200);
  uRam20106e5c = *(undefined4 *)(param_1 + 0xc);
  FUN_0c33a94c(0x20106e40);
  puRam20106ee4 = &UNK_0c3faae1;
  puRam20106ee8 = &UNK_0c3fb0e5;
  puRam20106ea8 = &UNK_0c3faf45;
  bRam20106e40 = bRam20106e40 & 0xfd;
  puRam20106eac = &UNK_0c3faff9;
  puRam20106eb0 = &UNK_0c3fa9fd;
  puRam20106eb4 = &UNK_0c3faa39;
  puRam20106ed4 = &UNK_0c3faaa5;
  pbRam20106e3c = (byte *)0x20106e40;
  normal_widget_sort();
  iVar2 = FUN_0c33b914();
  if (iVar2 == 0) {
    iVar2 = 3;
    do {
      while( true ) {
        iVar3 = (**(code **)(pbRam20106e3c + 0x84))();
        if (iVar3 == 0) goto LAB_0c33ba3a;
        sVar1 = (**(code **)(**(int **)(iRam20106d3c + 0x20) + 4))();
        iVar3 = (int)sVar1;
        if (-1 < iVar3) break;
        FUN_0c130d20(3,0x2cb66d44,0x2cd06368,iVar3);
        FUN_0c0ee804(2);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) goto LAB_0c33ba88;
      }
      FUN_0c0ee804(2);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (iVar3 == 0) {
LAB_0c33ba3a:
      iVar2 = (**(code **)(pbRam20106e3c + 0xb0))();
joined_r0x0c33ba44:
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb66db0,0x2cd06368);
        (**(code **)(pbRam20106e3c + 0xb4))(0);
      }
      pbRam20106e3c[1] = 0;
      *pbRam20106e3c = *pbRam20106e3c | 2;
      *pbRam20106e3c = *pbRam20106e3c | 4;
      FUN_0c130d20(7,0x2cb66de0,0x2cd06368);
      return 0;
    }
LAB_0c33ba88:
    iVar2 = (**(code **)(pbRam20106e3c + 0x78))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(pbRam20106e3c + 0x7c))();
      if (iVar2 == 0) {
        (**(code **)(pbRam20106e3c + 0xa8))(0x28,0);
        iVar2 = (**(code **)(pbRam20106e3c + 0xb0))();
        goto joined_r0x0c33ba44;
      }
      FUN_0c130d20(3,0x2cb66d88,0x2cd06368);
    }
    else {
      FUN_0c130d20(3,0x2cb66d6c,0x2cd06368);
    }
  }
  else {
    FUN_0c130d20(3,0x2cb66d2c,0x2cd06368);
  }
  return 0xffffffff;
}


