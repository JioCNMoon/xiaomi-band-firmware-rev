// FUN_0c8cdb90 @ 0xc8cdb90  (thumb)

void FUN_0c8cdb90(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  uVar4 = param_3 - 1;
  uVar7 = 0xb0be0317;
  if ((param_3 & uVar4) == 0) {
    uVar7 = uVar4 & 0xb0be0317;
    iVar1 = uVar7 << 2;
  }
  else if (param_3 < 0xb0be0318) {
    uVar7 = 0xb0be0317 - param_3 * (0xb0be0317 / param_3);
    iVar1 = uVar7 * 4;
  }
  else {
    iVar1 = -0x3d07f3a4;
  }
  if ((*(int **)(param_1[0x14] + iVar1) != (int *)0x0) &&
     (piVar5 = (int *)**(int **)(param_1[0x14] + iVar1), piVar5 != (int *)0x0)) {
    if ((param_3 & uVar4) == 0) {
      do {
        if (piVar5[1] == 0xb0be0317) {
          if (piVar5[2] == 8 && piVar5[3] == 0) {
LAB_0c8cdbfc:
            func_0x0ca01130(param_2);
            puVar2 = (undefined4 *)FUN_0c689664(0x38);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0;
              puVar2[3] = 0;
              puVar2[4] = 0;
              puVar2[5] = 0;
              puVar2[6] = 0;
            }
            puVar2[7] = 0;
            puVar2[8] = 0;
            puVar2[9] = 0;
            puVar2[10] = 0;
            puVar2[0xb] = 0;
            puVar2[0xc] = 0;
            puVar2[0xd] = 0;
            iVar1 = func_0x0ca00f78();
            if (iVar1 != 0) {
              uVar3 = FUN_0c8ac910(param_1[1],*(undefined4 *)(iVar1 + 0x50),0);
              puVar2[0xc] = uVar3;
              iVar1 = FUN_0c8ac910(param_1[1],*(undefined4 *)(iVar1 + 0x54),0);
              iVar6 = puVar2[0xc];
              puVar2[0xd] = iVar1;
              if (iVar1 != 0 || iVar6 != 0) {
                puVar2[9] = iVar1;
                puVar2[10] = iVar6;
                puVar2[8] = iVar6;
                puVar2[0xb] = iVar1;
                FUN_0c8cd700(param_1,puVar2,param_2);
                uStack_2c = 1;
                uStack_24 = 1;
                puStack_30 = puVar2;
                puStack_28 = puVar2;
                (**(code **)(*param_1 + 0x168))(param_1,&puStack_30);
                uStack_40 = 8;
                uStack_3c = 0;
                uStack_34 = 0;
                ppuStack_38 = &puStack_30;
                (*(code *)piVar5[6])(param_1,&uStack_40);
                FUN_0c688864(puVar2,0x38);
                return;
              }
            }
            FUN_0c688864(puVar2,0x38);
            return;
          }
        }
        else if (uVar7 != (uVar4 & piVar5[1])) {
          return;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    else {
      uVar4 = piVar5[1];
      if (uVar4 == 0xb0be0317) goto LAB_0c8cdbee;
      while( true ) {
        if (param_3 <= uVar4) {
          uVar4 = uVar4 - param_3 * (uVar4 / param_3);
        }
        if (uVar4 != uVar7) break;
        while( true ) {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) {
            return;
          }
          uVar4 = piVar5[1];
          if (uVar4 != 0xb0be0317) break;
LAB_0c8cdbee:
          if (piVar5[2] == 8 && piVar5[3] == 0) goto LAB_0c8cdbfc;
        }
      }
    }
  }
  return;
}


