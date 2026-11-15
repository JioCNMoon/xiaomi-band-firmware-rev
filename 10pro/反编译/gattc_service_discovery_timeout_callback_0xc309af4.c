// gattc_service_discovery_timeout_callback @ 0xc309af4  (FUN_0c3a2658)

undefined4 *
gattc_service_discovery_timeout_callback
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = (uint *)param_1[0x11];
  *param_1 = 0x2cd007e8;
  if (puVar5 != (uint *)0x0) {
    puVar3 = (uint *)param_1[0x12];
    if (puVar5 != puVar3) {
      do {
        while (puVar4 = puVar3 + -3, (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
          func_0x0c688864(puVar3[-1],*puVar4 & 0xfffffffe);
          puVar3 = puVar4;
          if (puVar5 == puVar4) goto LAB_0c309b14;
        }
        puVar3 = puVar4;
      } while (puVar5 != puVar4);
LAB_0c309b14:
      puVar3 = (uint *)param_1[0x11];
    }
    param_1[0x12] = puVar5;
    func_0x0c688864(puVar3,param_1[0x13] - (int)puVar3);
  }
  iVar2 = param_1[0xe];
  if (iVar2 != 0) {
    param_1[0xf] = iVar2;
    func_0x0c688864(iVar2,param_1[0x10] - iVar2);
  }
  puVar5 = (uint *)param_1[0xb];
  if (puVar5 != (uint *)0x0) {
    puVar3 = (uint *)param_1[0xc];
    if (puVar5 != puVar3) {
      do {
        bVar1 = (byte)puVar3[-3];
        puVar4 = puVar3;
        while( true ) {
          iVar2 = (uint)bVar1 << 0x1f;
          puVar3 = puVar4 + -6;
          if (iVar2 < 0) {
            func_0x0c688864(puVar4[-1],puVar4[-3] & 0xfffffffe,iVar2,(uint)bVar1,param_4);
          }
          if (-1 < (int)((uint)(byte)*puVar3 << 0x1f)) break;
          func_0x0c688864(puVar4[-4],*puVar3 & 0xfffffffe);
          if (puVar5 == puVar3) goto LAB_0c309b4e;
          bVar1 = (byte)puVar4[-9];
          puVar4 = puVar3;
        }
      } while (puVar5 != puVar3);
LAB_0c309b4e:
      puVar3 = (uint *)param_1[0xb];
    }
    param_1[0xc] = puVar5;
    func_0x0c688864(puVar3,param_1[0xd] - (int)puVar3);
  }
  iVar2 = param_1[8];
  if (iVar2 != 0) {
    param_1[9] = iVar2;
    func_0x0c688864(iVar2,param_1[10] - iVar2);
  }
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    param_1[6] = iVar2;
    func_0x0c688864(iVar2,param_1[7] - iVar2);
  }
  func_0x0c150fa0(param_1 + 2);
  *param_1 = 0x2cd00694;
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  func_0x0c688864(param_1,0x58);
  return param_1;
}


