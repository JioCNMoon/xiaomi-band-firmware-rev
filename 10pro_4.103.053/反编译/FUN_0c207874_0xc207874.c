// FUN_0c207874 @ 0xc207874  (thumb)

undefined4 FUN_0c207874(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  puVar1 = (undefined1 *)FUN_0ca4edf8(*(undefined4 *)(param_3 + 4),0x3d);
  bVar6 = puVar1 == (undefined1 *)0x0;
  if (bVar6) {
    uVar2 = 0;
  }
  else {
    *puVar1 = 0;
    uVar2 = FUN_0ca48634(puVar1 + 1,0,0x10);
  }
  puVar3 = (undefined4 *)FUN_0ca48634(*(undefined4 *)(param_3 + 4),0,0x10);
  if (param_2 < 3) {
    if (bVar6) {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9d38,puVar3,*puVar3);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cd03408);
      return 0;
    }
    uVar5 = 1;
  }
  else {
    uVar5 = FUN_0ca48634(*(undefined4 *)(param_3 + 8),0,0x10);
    if (uVar5 == 0) {
      return 0;
    }
    if (bVar6) {
      uVar4 = 0;
      do {
        (**(code **)(param_1 + 0x1c))
                  (param_1,0x2cbd9d38,uVar4 + (int)puVar3,*(undefined4 *)(uVar4 + (int)puVar3));
        uVar4 = uVar4 + 4;
        (**(code **)(param_1 + 0x1c))(param_1,0x2cd03408);
      } while (uVar4 < uVar5);
      return 0;
    }
  }
  uVar4 = 0;
  do {
    (**(code **)(param_1 + 0x1c))
              (param_1,0x2cbd9d38,(int)puVar3 + uVar4,*(undefined4 *)((int)puVar3 + uVar4));
    *(undefined4 *)((int)puVar3 + uVar4) = uVar2;
    (**(code **)(param_1 + 0x1c))(param_1,0x2cbd9d48,*(undefined4 *)((int)puVar3 + uVar4));
    uVar4 = uVar4 + 4;
    (**(code **)(param_1 + 0x1c))(param_1,0x2cd03408);
  } while (uVar4 < uVar5);
  return 0;
}


