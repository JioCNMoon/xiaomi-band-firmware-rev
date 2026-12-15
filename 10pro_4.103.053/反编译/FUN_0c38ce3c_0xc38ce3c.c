// FUN_0c38ce3c @ 0xc38ce3c  (thumb)

void FUN_0c38ce3c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  uint uVar4;
  undefined4 in_lr;
  
  if (*(byte *)(param_1 + 0x44) != param_2) {
    *(char *)(param_1 + 0x44) = (char)param_2;
    if ((*(int *)(param_1 + 0x14) != 0) &&
       (iVar2 = *(int *)(param_1 + 0x2c), *(int *)(param_1 + 0x30) != iVar2)) {
      uVar4 = 0;
      do {
        *(undefined2 *)(iVar2 + uVar4 * 0xc) = 0xffff;
        iVar2 = iVar2 + uVar4 * 0xc;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x1c);
        (**(code **)(param_1 + 0x14))(iVar2,param_2);
        iVar2 = *(int *)(param_1 + 0x2c);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)((*(int *)(param_1 + 0x30) - iVar2 >> 2) * -0x55555555));
    }
    if (param_2 == 5) {
      iVar2 = FUN_0c37f330(*(undefined4 *)(param_1 + 0x24));
      if ((*(int *)(iVar2 + 0x1c) != 0) &&
         (iVar2 = *(int *)(param_1 + 0x2c), *(int *)(param_1 + 0x30) != iVar2)) {
        uVar4 = 0;
        do {
          while( true ) {
            *(undefined2 *)(iVar2 + uVar4 * 0xc) = 0xffff;
            iVar2 = iVar2 + uVar4 * 0xc;
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x1c);
            iVar1 = FUN_0c37f330(*(undefined4 *)(param_1 + 0x24));
            if (*(int *)(iVar1 + 0x1c) != 0) break;
            iVar2 = *(int *)(param_1 + 0x2c);
            uVar4 = uVar4 + 1;
            if ((uint)((*(int *)(param_1 + 0x30) - iVar2 >> 2) * -0x55555555) <= uVar4) {
              return;
            }
          }
          iVar1 = FUN_0c37f330(*(undefined4 *)(param_1 + 0x24));
          (**(code **)(iVar1 + 0x1c))
                    (iVar2,param_1,3,*(code **)(iVar1 + 0x1c),param_4,unaff_r4,unaff_r5,unaff_r6,
                     unaff_r7,unaff_r8,unaff_r9,in_lr);
          iVar2 = *(int *)(param_1 + 0x2c);
          uVar3 = (*(int *)(param_1 + 0x30) - iVar2 >> 2) * -0x55555555;
          uVar4 = uVar4 + 1;
        } while (uVar4 <= uVar3 && uVar3 - uVar4 != 0);
      }
      return;
    }
  }
  return;
}


