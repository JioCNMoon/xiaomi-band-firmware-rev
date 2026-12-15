// is_string @ 0xc528514  (thumb)

undefined4 is_string(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  undefined4 *puStack_34;
  uint uStack_30;
  uint *puStack_28;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc29480,0x2cc2946c,0x17c,0x2cc2946c);
    return 0;
  }
  uVar1 = FUN_0c536a20();
  uVar2 = func_0x0c5975d8();
  if (uVar2 < 0xb) {
    uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_44 + 1;
    if (uVar2 == 0) goto LAB_0c528548;
  }
  else {
    uVar5 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c9c1e5c(uVar5);
    uStack_44 = uVar5 | 1;
    uStack_40 = uVar2;
    iStack_3c = iVar4;
  }
  iVar4 = func_0x0c595c58(iVar4,uVar1,uVar2);
LAB_0c528548:
  *(undefined1 *)(iVar4 + uVar2) = 0;
  puVar3 = (uint *)FUN_0c9c303c(&uStack_44,0x2cbef188);
  uStack_38 = *puVar3;
  puStack_34 = (undefined4 *)puVar3[1];
  uStack_30 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3 = (uint *)FUN_0c9c303c(&uStack_38,param_1);
  uStack_50 = *puVar3;
  uStack_4c = puVar3[1];
  uStack_48 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
  }
  uVar2 = uStack_48;
  if (-1 < (int)(uStack_50 << 0x1f)) {
    uVar2 = (int)&uStack_50 + 1;
  }
  uStack_38 = 0x2cdbadfc;
  puStack_34 = &uStack_50;
  puStack_28 = &uStack_38;
  uVar1 = FUN_0c51a760(param_1,uVar2,param_2,0,&uStack_38);
  if (puStack_28 == &uStack_38) {
    if (*(code **)(uStack_38 + 0x10) != (code *)0xc52817d) {
      (**(code **)(uStack_38 + 0x10))(&uStack_38);
    }
  }
  else if (puStack_28 != (uint *)0x0) {
    if (*(code **)(*puStack_28 + 0x14) == (code *)0xc528189) {
      FUN_0c9c1eac(puStack_28,8);
    }
    else {
      (**(code **)(*puStack_28 + 0x14))(puStack_28);
    }
  }
  if (-1 < (int)(uStack_50 << 0x1f)) {
    return uVar1;
  }
  FUN_0c9c1eac(uStack_48,uStack_50 & 0xfffffffe);
  return uVar1;
}


