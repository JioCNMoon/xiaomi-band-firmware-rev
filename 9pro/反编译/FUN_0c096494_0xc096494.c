// FUN_0c096494 @ 0xc096494  (thumb)

void FUN_0c096494(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  uint uStack_24;
  undefined4 *puStack_1c;
  
  if (param_2 == (byte *)0x0) {
    FUN_0c0961e8(param_1,&UNK_0c1102bf);
  }
  else {
    uVar5 = (uint)*param_2;
    if (uVar5 == 0) {
      iVar3 = *(int *)param_3[0x3b];
      FUN_0c0669c8(param_3 + 0x27,*(undefined4 *)(param_2 + 0x10),0x40);
      *(undefined1 *)(param_3 + 0x37) = 2;
      *param_3 = *(undefined4 *)(iVar3 + 0x94);
      param_3[1] = (undefined4 *)(iVar3 + 0x94);
      *(undefined4 **)(*(int *)(iVar3 + 0x94) + 4) = param_3;
      *(undefined4 **)(iVar3 + 0x94) = param_3;
      *(int *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + 1;
      if (*(int *)(*(int *)(iVar3 + 0xa0) + 4) != 0) {
        uStack_34 = 4;
        uStack_28 = 8;
        puStack_1c = &uStack_34;
        auStack_2c[0] = 2;
        puStack_30 = param_3 + 0x27;
        uStack_24 = uVar5;
        (**(code **)(param_3[0x3b] + 4))(param_3[0x3b],0,auStack_2c);
      }
    }
    else if (uVar5 == 1) {
      if (*(int *)(param_2 + 4) == 4) {
        piVar2 = (int *)param_3[0x39];
        do {
          piVar1 = piVar2;
          if (piVar1 == param_3 + 0x38) {
            return;
          }
          piVar2 = (int *)piVar1[1];
        } while (piVar1[6] != **(int **)(param_2 + 0x10));
        iVar3 = *piVar1;
        *(int *)piVar1[1] = iVar3;
        *(int *)(iVar3 + 4) = piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
        if ((code *)piVar1[2] != (code *)0x0) {
          (*(code *)piVar1[2])(piVar1[9],0,piVar1 + 4,piVar1[3]);
        }
        FUN_0c070790(piVar1 + -0x19);
      }
    }
    else {
      if ((*param_2 & 0x80) != 0) {
        puStack_1c = (undefined4 *)FUN_0c071170(4);
        if (puStack_1c == (undefined4 *)0x0) {
          return;
        }
        *puStack_1c = *(undefined4 *)(param_2 + 8);
        func_0x0c4349c0(auStack_2c,0,0x10);
        uStack_28 = 4;
        auStack_2c[0] = 1;
        iVar3 = FUN_0c093ddc(param_3,auStack_2c,&UNK_0c1102ed,0);
        if (iVar3 != 0) {
          return;
        }
      }
      pcVar4 = *(code **)(param_3[0x3b] + 4);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(param_3[0x3b],0,param_2,param_3 + 0x27);
      }
    }
  }
  return;
}


