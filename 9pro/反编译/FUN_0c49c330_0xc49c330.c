// FUN_0c49c330 @ 0xc49c330  (thumb)

void FUN_0c49c330(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined8 uVar9;
  
  iVar7 = param_4;
  uVar9 = FUN_0c49c1f0(param_2);
  puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
  puVar5 = (uint *)*puVar3;
  uVar1 = (uint)uVar9;
  if (-1 < (int)puVar5 << 0x1f) goto LAB_0c49c35e;
  func_0x0c434630(0x11,0x2c7a2f62,puVar3,puVar5,iVar7);
  uVar4 = 0x125;
  param_3 = 0x2c6797c4;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            uVar1 = FUN_0c064b8a(0x2c7a3054,uVar4);
LAB_0c49c35e:
            if (param_3 <= uVar1) break;
            func_0x0c434630(0x11,0x2c7a2f62,puVar3);
            uVar4 = 0x126;
            param_3 = 0x2c6797c4;
          }
          uVar1 = param_3 + 3 & 0xfffffffc;
          if (puVar3 != (uint *)(param_1 + 0x14)) break;
          func_0x0c434630(0x10,0x2c7a2f73);
          uVar4 = 0x12a;
          param_3 = 0x2c7a2f90;
        }
        puVar5 = (uint *)((uint)puVar5 & 0xfffffffc);
        if (puVar5 != (uint *)0x0) break;
        func_0x0c434630(0x10,0x2c7a2fc1,(uint *)(param_1 + 0x14),0,iVar7);
        uVar4 = 299;
        param_3 = 0x2c7a2fd7;
      }
      puVar2 = (uint *)FUN_0c49c200(puVar3);
      uVar6 = *puVar2;
      puVar8 = (uint *)((int)puVar3 + uVar1 + 4);
      if ((-1 < (int)(uVar6 << 0x1f)) || ((uVar6 & 0xfffffffc) == 0)) break;
      *(uint *)((int)puVar3 + uVar1 + 4) = uVar6;
      puVar8[1] = puVar2[1];
      if (param_4 == 0) {
        param_4 = FUN_0c49c2b0(param_1,puVar3);
      }
      puVar5 = *(uint **)(param_4 + 4);
      if (puVar5 == puVar2) {
        iVar7 = (*(int *)(param_1 + 8) - uVar1) + (uint)uVar9;
        goto LAB_0c49c3f8;
      }
      func_0x0c434630(0x11,0x2c7a2f62,param_4 + 4,puVar5,iVar7);
      uVar4 = 0x138;
      param_3 = 0x2c6797c4;
    }
    uVar6 = FUN_0c49c1f0(puVar3);
    if (uVar6 < uVar1 + 8) {
      return;
    }
    if (param_4 == 0) {
      param_4 = FUN_0c49c2b0(param_1,puVar3);
    }
    *(uint *)((int)puVar3 + uVar1 + 4) = *puVar3 | 1;
    puVar5 = *(uint **)(param_4 + 4);
    puVar8[1] = (uint)puVar5;
    if (puVar8 < puVar5) break;
    func_0x0c434630(0x11,0x2c7a2f62,param_4 + 4);
    uVar4 = 0x14c;
    param_3 = 0x2c6797c4;
  }
  iVar7 = FUN_0c49c1f0(puVar8);
  iVar7 = *(int *)(param_1 + 8) + iVar7;
LAB_0c49c3f8:
  *(int *)(param_1 + 8) = iVar7;
  *puVar3 = (uint)puVar8;
  *(uint **)(param_4 + 4) = puVar8;
  return;
}


