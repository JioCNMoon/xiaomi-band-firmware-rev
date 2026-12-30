// FUN_0c33bb38 @ 0xc33bb38  (thumb)

int FUN_0c33bb38(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c130d20(7,0x2cb66e08,0x2cd06350,param_1,param_3);
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
LAB_0c33bcce:
    FUN_0c124180(0x2cb66678,0x5e4,0);
  }
  else {
    if (((*(int *)(param_2 + 0x14) == 0) || (*(int *)(param_2 + 0x18) == 0)) ||
       ((*(int *)(param_2 + 0x1c) == 0 || (*(int *)(param_2 + 0x20) == 0)))) {
      FUN_0c124180(0x2cb66678,0x5e5,0);
      goto LAB_0c33bcce;
    }
    func_0x0c4c8980(0x20106d40,0,0xf8);
    iRam20106d5c = param_2;
    iRam20106d60 = param_1;
    FUN_0c12a25c(0x20106d44,0,1);
    FUN_0c12a25c(0x20106d50,0);
    FUN_0c12a2b8(0x20106d50,0);
    (**(code **)(param_2 + 0x1c))(param_2);
    (**(code **)(param_2 + 0x18))(param_2,0);
    uRam20106d3c = 0x20106d40;
    FUN_0c0ee804(1);
    FUN_0c0de16c(*(undefined4 *)(param_2 + 0xc),1);
    FUN_0c0ee804(10);
    FUN_0c0de16c(*(undefined4 *)(param_2 + 0xc),0);
    FUN_0c0ee804(10);
    FUN_0c0de16c(*(undefined4 *)(param_2 + 0xc),1);
    FUN_0c0ee804(0x28);
    FUN_0c130d20(6,0x2cb66e28,0x2cd06350);
    param_1 = FUN_0c148c28(0x2cb66e44,0x65,0x800,&UNK_0c3fbe89,0);
    if (param_1 < 0) {
      FUN_0c130d20(3,0x2cb66e50,0x2cd06350);
      goto LAB_0c33bce4;
    }
    wrist_list(1);
    param_1 = FUN_0c33b9a8(param_2);
    if (-1 < param_1) {
      uRam20106e31 = 0;
      FUN_0c0e77f4(0x20106db8,0x2cb640f4,1,0);
      uVar1 = FUN_0c3388bc(0x200cb4a8);
      FUN_0c130d20(1,0x2cb66ea0,0x2cd06350,uVar1);
      uRam20106d9c = 1;
      uRam20106e3a = 0;
      puRam20106da4 = &UNK_0c3fab81;
      iVar2 = func_0x0c4c7be0();
      id_list(iVar2 == 0);
      uVar1 = 0x2ccbbbdc;
      if (iVar2 != 0) {
        uVar1 = 0x2cb45790;
      }
      FUN_0c130d20(5,0x2cb66ebc,0x2cd06350,uVar1);
      param_1 = (**(code **)(param_2 + 0x14))(param_2,&UNK_0c3faaf9);
      if (-1 < param_1) {
        param_1 = FUN_0c0e21ac(0x20106d9c,param_3,2);
        if (-1 < param_1) {
          (**(code **)(param_2 + 0x18))(param_2,1);
          uRam20106e3b = 1;
          return 0;
        }
        FUN_0c130d20(3,0x2cb66ee8,0x2cd06350,param_1);
        goto LAB_0c33bce4;
      }
    }
  }
  FUN_0c130d20(3,0x2cb66e74,0x2cd06350);
LAB_0c33bce4:
  FUN_0c14690c(0x20106d44);
  return param_1;
}


