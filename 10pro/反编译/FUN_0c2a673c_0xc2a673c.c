// FUN_0c2a673c @ 0xc2a673c  (thumb)

undefined4 FUN_0c2a673c(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x14) != 0xcc) {
    (*(code *)**(undefined4 **)(param_1 + 0x1a4))();
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0xcc;
  }
  if (*(int *)(*(int *)(param_1 + 0x1a4) + 8) != 0) {
    puVar1 = (uint *)(param_1 + 0x8c);
    uVar3 = *puVar1;
LAB_0c2a6770:
    do {
      if (uVar3 < *(uint *)(param_1 + 0x74)) {
        do {
          if (*(int *)(param_1 + 8) != 0) {
            *(uint *)(*(int *)(param_1 + 8) + 4) = uVar3;
            *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(param_1 + 0x74);
            (*(code *)**(undefined4 **)(param_1 + 8))(param_1);
            uVar4 = *(uint *)(param_1 + 0x8c);
            (**(code **)(*(int *)(param_1 + 0x1a8) + 4))(param_1,0,puVar1);
            uVar3 = *(uint *)(param_1 + 0x8c);
            if (uVar3 == uVar4) {
              return 0;
            }
            goto LAB_0c2a6770;
          }
          (**(code **)(*(int *)(param_1 + 0x1a8) + 4))(param_1,0,puVar1);
          uVar4 = *(uint *)(param_1 + 0x8c);
          if (uVar4 == uVar3) {
            return 0;
          }
          uVar3 = uVar4;
        } while (uVar4 < *(uint *)(param_1 + 0x74));
      }
      (**(code **)(*(int *)(param_1 + 0x1a4) + 4))(param_1);
      (*(code *)**(undefined4 **)(param_1 + 0x1a4))(param_1);
      *(undefined4 *)(param_1 + 0x8c) = 0;
      uVar3 = 0;
    } while (*(int *)(*(int *)(param_1 + 0x1a4) + 8) != 0);
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    uVar2 = 0xcd;
  }
  else {
    uVar2 = 0xce;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return 1;
}


