// FUN_0c0763c0 @ 0xc0763c0  (FUN_0c3a2658)

uint * FUN_0c0763c0(uint *param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar1 = param_1;
  puVar4 = param_1;
  if (param_1 != (uint *)0x0) {
    do {
      if ((puVar4[8] & 0xffff0) != 0) {
        puVar1 = (uint *)((puVar4[8] << 0xc) >> 0x10);
        break;
      }
      puVar4 = (uint *)*puVar4;
      puVar1 = (uint *)0x0;
    } while (puVar4 != (uint *)0x0);
  }
  puVar1 = (uint *)func_0x0c0adabc(puVar1);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = (uint)param_1;
    puVar1[1] = param_2;
    if (param_2 != 0) {
      iVar5 = *(int *)(param_2 + 8);
      if (iVar5 == 0) {
        lvx_notification_trigger_click_aggregation_cb(param_2);
        iVar5 = *(int *)(param_2 + 8);
      }
      *(short *)(iVar5 + 0x30) = *(short *)(iVar5 + 0x30) + 1;
      puVar7 = *(undefined4 **)(param_2 + 8);
      uVar2 = func_0x0c0adafc(*puVar7,(uint)*(ushort *)(puVar7 + 0xc) << 2);
      *puVar7 = uVar2;
      *(uint **)(**(int **)(param_2 + 8) +
                (*(ushort *)(*(int **)(param_2 + 8) + 0xc) + 0x3fffffff) * 4) = puVar1;
      return puVar1;
    }
    iVar5 = func_0x0c07cca8();
    if (iVar5 == 0) {
      func_0x0c0a9fa0(2,0x2cb347b4,0x3c,0x2cce032c,0x2cb347ec);
    }
    else {
      if (*(int *)(iVar5 + 0x2b4) == 0) {
        iVar3 = 4;
        *(undefined4 *)(iVar5 + 0x2d0) = 0;
      }
      else {
        iVar3 = (*(int *)(iVar5 + 0x2d0) + 1) * 4;
      }
      iVar3 = func_0x0c0adafc(*(int *)(iVar5 + 0x2b4),iVar3);
      if (iVar3 != 0) {
        iVar6 = *(int *)(iVar5 + 0x2d0);
        *(int *)(iVar5 + 0x2b4) = iVar3;
        *(int *)(iVar5 + 0x2d0) = iVar6 + 1;
        *(uint **)(iVar3 + iVar6 * 4) = puVar1;
        puVar1[7] = 0;
        puVar1[8] = 0;
        iVar5 = func_0x0c07cd04(0);
        puVar1[9] = iVar5 - 1;
        iVar5 = func_0x0c07cd2c(0);
        puVar1[10] = iVar5 - 1;
        return puVar1;
      }
    }
    func_0x0c0adae4(puVar1);
  }
  return (uint *)0x0;
}


