// FUN_0c17da6c @ 0xc17da6c  (thumb)

undefined4 FUN_0c17da6c(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = *(undefined4 *)(param_3 + 4);
  puVar1 = (undefined1 *)FUN_0c130bb0(uVar4,0x3d);
  bVar7 = puVar1 == (undefined1 *)0x0;
  if (bVar7) {
    uVar2 = 0;
  }
  else {
    *puVar1 = 0;
    uVar2 = FUN_0c12c2f0(puVar1 + 1,0,0x10);
    uVar4 = *(undefined4 *)(param_3 + 4);
  }
  puVar3 = (undefined4 *)FUN_0c12c2f0(uVar4,0,0x10);
  if (param_2 < 3) {
    if (bVar7) {
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e598,puVar3,*puVar3);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb32300);
      return 0;
    }
    uVar6 = 1;
  }
  else {
    uVar6 = FUN_0c12c2f0(*(undefined4 *)(param_3 + 8),0,0x10);
    if (uVar6 == 0) {
      return 0;
    }
    if (bVar7) {
      uVar5 = 0;
      do {
        (**(code **)(param_1 + 0x1c))
                  (param_1,0x2cb2e598,uVar5 + (int)puVar3,*(undefined4 *)(uVar5 + (int)puVar3));
        uVar5 = uVar5 + 4;
        (**(code **)(param_1 + 0x1c))(param_1,0x2cb32300);
      } while (uVar5 < uVar6);
      return 0;
    }
  }
  uVar5 = 0;
  do {
    (**(code **)(param_1 + 0x1c))
              (param_1,0x2cb2e598,(int)puVar3 + uVar5,*(undefined4 *)((int)puVar3 + uVar5));
    *(undefined4 *)((int)puVar3 + uVar5) = uVar2;
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e5a8,*(undefined4 *)((int)puVar3 + uVar5));
    uVar5 = uVar5 + 4;
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb32300);
  } while (uVar5 < uVar6);
  return 0;
}


