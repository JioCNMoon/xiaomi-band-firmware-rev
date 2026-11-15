//  @ 0xc372fa0  (thumb)

undefined4 * FUN_0c372fa0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  *param_1 = 0x2c714a2c;
  param_1[2] = 0x2c714a7c;
  FUN_0c36e0ac(param_1,0x2c74048a);
  param_1[0x2e] = 0;
  func_0x0c3747e0(param_1);
  func_0x0c34d452(param_1 + 0x28);
  if (param_1[0x16] != 0) {
    func_0x0c3751ba(param_1);
    if ((int *)param_1[0x16] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x16] + 4))();
    }
    param_1[0x16] = 0;
  }
  func_0x0c469850(param_1[0x2c]);
  param_1[0x2b] = param_1 + 0x2c;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  FUN_0c36e0ac(param_1,0x2c740495);
  iVar1 = param_1[0x27];
  param_1[0xc] = 0;
  puVar4 = *(undefined4 **)(iVar1 + 0x1c4);
  puVar6 = *(undefined4 **)(iVar1 + 0x1c0);
  do {
    puVar3 = puVar6;
    if (puVar4 == puVar3) goto LAB_0c373018;
    puVar6 = puVar3 + 1;
  } while (param_1 != (undefined4 *)*puVar3);
  while (puVar4 != puVar6) {
    puVar5 = puVar6 + 1;
    puVar7 = (undefined4 *)*puVar6;
    puVar6 = puVar5;
    if (param_1 != puVar7) {
      *puVar3 = puVar7;
      puVar3 = puVar3 + 1;
    }
  }
LAB_0c373018:
  if (*(undefined4 **)(iVar1 + 0x1c4) != puVar3) {
    func_0x0c35d4cc(iVar1 + 0x1c0);
  }
  if (param_1[0x18] != 0) {
    uVar2 = (**(code **)(*(int *)param_1[0x27] + 0x5c))();
    func_0x0c37a1e0(uVar2,param_1[0x18]);
    param_1[0x18] = 0;
  }
  func_0x0c46962a(param_1 + 0x33);
  func_0x0c1814d0(param_1 + 0x2f);
  func_0x0c4698a6(param_1 + 0x2b);
  func_0x0c474e56(param_1 + 0x28);
  func_0x0c35d788(param_1 + 0x1c);
  *param_1 = 0x2c7149cc;
  param_1[2] = 0x2c714a18;
  FUN_0c36ed70(param_1);
  *param_1 = 0x2c714aec;
  param_1[2] = 0x2c714b34;
  param_1[0xc] = 0;
  FUN_0c36ed70(param_1);
  func_0x0c4726d8(param_1);
  return param_1;
}


