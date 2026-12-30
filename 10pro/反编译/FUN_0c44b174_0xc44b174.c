// FUN_0c44b174 @ 0xc44b174  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44b174(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = func_0x0c4c91f8(0x2cd1f640,param_1);
  func_0x0c4c7d40(uVar2,0);
  uRam20110124 = uVar2;
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  func_0x0c4c8780(uRam20110124,0xa8,0);
  func_0x0c4c8130(uRam20110124,0xf0,0);
  func_0x0c4c8960(uRam20110124,1);
  uVar2 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar2,0x150,0x1e0);
  func_0x0c4c91b0(uVar2,2);
  uRam20110168 = FUN_0c44ae60(uVar2,0,&uStack_34,0x20110168);
  puVar1 = _FUN_0c44b2b0;
  func_0x0c4c83f0(uRam20110168,&UNK_0c50b9f1,0,0x20110168);
  uStack_30 = uRam20110168;
  uVar2 = FUN_0c44ae60(uStack_34,1,&uStack_34,puVar1);
  *puVar1 = uVar2;
  func_0x0c4c83f0(uVar2,&UNK_0c50b9f1,0,puVar1);
  uStack_2c = *puVar1;
  uRam20110140 = FUN_0c44ae60(uStack_34,2,&uStack_34,0x20110140);
  func_0x0c4c83f0(uRam20110140,&UNK_0c50b9f1,0,0x20110140);
  uStack_28 = uRam20110140;
  uRam2011012c = FUN_0c44ae60(uStack_34,3,&uStack_34,0x2011012c);
  func_0x0c4c83f0(uRam2011012c,&UNK_0c50b9f1,0,0x2011012c);
  uStack_24 = uRam2011012c;
  uRam20110128 = uStack_34;
  uRam2011016c = FUN_0c44ade8(uRam20110168,&uStack_30);
  uVar2 = FUN_0c44ade8(*puVar1,&uStack_30);
  puVar1[1] = uVar2;
  uRam20110144 = FUN_0c44ade8(uRam20110140,&uStack_30);
  uRam20110130 = FUN_0c44ade8(uRam2011012c,&uStack_30);
  return;
}


