// FUN_0c476dac @ 0xc476dac  (thumb)

void FUN_0c476dac(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if ((param_1 != 0) && (param_2 != (int *)0x0)) {
    puVar3 = (undefined4 *)(param_1 + 0x14) + *(int *)(param_1 + 0x10);
    puVar4 = (undefined4 *)(param_1 + 0x14);
    do {
      puVar1 = puVar4;
      if (puVar3 <= puVar1) {
        return;
      }
      puVar4 = puVar1 + 1;
    } while (param_2 != (int *)*puVar1);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    for (; puVar1 < puVar3 + -1; puVar1 = puVar1 + 1) {
      *puVar1 = puVar1[1];
    }
    puVar3[-1] = 0;
    iVar5 = param_2[2];
    iVar6 = *param_2;
    iVar2 = param_2[1];
    if ((iVar2 != 0) && (param_2 == *(int **)(iVar2 + 0xa0))) {
      *(undefined4 *)(iVar2 + 0xa0) = 0;
    }
    if ((*(int *)*param_2 << 0x1e < 0) &&
       (puVar4 = (undefined4 *)param_2[1], puVar4 != (undefined4 *)0x0)) {
      iVar2 = FUN_0c0b8582(puVar4 + 0x25,param_2);
      if (iVar2 != 0) {
        uVar7 = *puVar4;
        if (param_2[0xd] != 0) {
          (**(code **)(*(int *)(param_2[3] + 0x38) + 0x14))();
        }
        lv_mem_buf_release(puVar4 + 0x25);
        FUN_0c0b66ba(uVar7,iVar2);
        uVar7 = FUN_0c0b5b0c(puVar4,0x6f75746c,0);
        puVar4[0x27] = uVar7;
      }
    }
    if (*(int *)*param_2 << 0x1f < 0) {
      FUN_0c0b942a(param_2 + 4,&UNK_0c139f61,param_2[2],param_2);
    }
    if (*(code **)(iVar6 + 0x1c) != (code *)0x0) {
      (**(code **)(iVar6 + 0x1c))(param_2);
    }
    FUN_0c0b66ba(iVar5,param_2);
  }
  return;
}


