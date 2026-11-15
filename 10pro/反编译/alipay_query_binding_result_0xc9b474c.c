// alipay_query_binding_result @ 0xc9b474c  (FUN_0c3a2658)

undefined4 alipay_query_binding_result(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar1 = (undefined4 *)func_0x0c138fcc(1,0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)func_0x0c12d35c(8,0x20);
    puVar1[2] = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = param_1[1];
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      *puVar2 = *param_1;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      uVar3 = param_1[5];
      uVar4 = param_1[6];
      uVar5 = param_1[7];
      puVar2[4] = param_1[4];
      puVar2[5] = uVar3;
      puVar2[6] = uVar4;
      puVar2[7] = uVar5;
      func_0x0c129b1c(param_1[1] + 0xc);
      iVar6 = param_1[1];
      *puVar1 = *(undefined4 *)(iVar6 + 4);
      puVar1[1] = (undefined4 *)(iVar6 + 4);
      *(undefined4 **)(*(int *)(iVar6 + 4) + 4) = puVar1;
      *(undefined4 **)(iVar6 + 4) = puVar1;
      func_0x0c144f08(param_1[1] + 0xc);
      iVar6 = func_0x0c2215a4(*(undefined4 *)param_1[1]);
      if (-1 < iVar6) {
        return 0;
      }
      if (puVar1[2] != 0) {
        func_0x0c138ff8();
      }
    }
    func_0x0c138ff8(puVar1);
  }
  return 0xffffffff;
}


