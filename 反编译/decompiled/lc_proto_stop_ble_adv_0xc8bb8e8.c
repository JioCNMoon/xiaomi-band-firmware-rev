/* lc_proto_stop_ble_adv @ 0xc8bb8e8 */

undefined4 *
lc_proto_stop_ble_adv(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  char in_CY;
  
  if (in_CY == '\0') {
    iVar2 = *(int *)(*(int *)(param_2 + 0x70) + 0x70);
    iVar3 = func_0x0c4c956c(param_2,uRam0c8bb930,param_3,param_4,*(int *)(param_2 + 0x70));
    if (iVar3 == 0) {
      *(undefined4 *)(iVar2 + 0x27c) = 0xffffffff;
      return (undefined4 *)0x0;
    }
    puVar4 = (undefined4 *)func_0x0c96fc40(param_2);
    if ((int)puVar4 < 1) {
      puVar4 = (undefined4 *)func_0x0c908a08(2,uRam0c8bb938,uRam0c8bb934,param_2);
      return puVar4;
    }
    *(undefined4 **)(iVar2 + 0x27c) = puVar4;
    return puVar4;
  }
  puVar6 = (uint *)param_1[0x9c];
  *param_1 = param_4;
  if (puVar6 != (uint *)0x0) {
    puVar5 = (uint *)param_1[0x9d];
    if (puVar6 != puVar5) {
      do {
        while (puVar1 = puVar5 + -7, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar5 = puVar1;
          if (puVar6 == puVar1) goto code_r0x0c8bb9cc;
        }
        func_0x0c6888b8(puVar5[-5],*puVar1 & 0xfffffffe);
        puVar5 = puVar1;
      } while (puVar6 != puVar1);
code_r0x0c8bb9cc:
      puVar5 = (uint *)param_1[0x9c];
    }
    param_1[0x9d] = puVar6;
    func_0x0c6888b8(puVar5,param_1[0x9e] - (int)puVar5);
  }
  func_0x0c8dd8b0(param_1);
  return param_1;
}

