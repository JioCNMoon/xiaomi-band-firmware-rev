// FUN_0c5c096c @ 0xc5c096c  (thumb)

void FUN_0c5c096c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return;
  }
  iVar2 = func_0x0c4c8df0();
  uStack_44 = 0;
  iStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_40 = func_0x0c4c7a40(iVar2 * 0x38);
  puVar3 = (undefined4 *)func_0x0c4c9050(param_1);
  iVar2 = iStack_40;
  while (iStack_40 = iVar2, puVar3 != (undefined4 *)0x0) {
    uVar6 = uStack_44 & 0xffff;
    FUN_0c5be440(iVar2 + uVar6 * 0x38 + 8,puVar3 + 2);
    *(undefined4 *)(iVar2 + uVar6 * 0x38) = *puVar3;
    uStack_44 = CONCAT22(uStack_44._2_2_,(short)uStack_44 + 1);
    puVar3 = (undefined4 *)func_0x0c4c8810(param_1,puVar3);
    iVar2 = iStack_40;
  }
  uVar6 = uStack_44 & 0xffff;
  iVar2 = param_2;
  FUN_0c130d20(6,0x2cbf08e8,0x2cbf01bc,0x2cd4064c,uVar6,param_2);
  iVar4 = func_0x0c4c7a40(0x19000);
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cb934a0,0x2cb92d88,0x2cd4064c,uVar6,iVar2);
  }
  else {
    FUN_0c70f540(&uStack_60,iVar4,0x19000);
    uStack_34 = uStack_60;
    uStack_30 = uStack_5c;
    uStack_2c = uStack_58;
    iStack_28 = iStack_54;
    uStack_24 = uStack_50;
    iVar5 = FUN_0c70fc74(&uStack_34,0x2cd93734,&uStack_44);
    iVar1 = iStack_28;
    if (iVar5 == 0) {
      FUN_0c130d20(3,0x2cb934bc,0x2cb92d88,0x2cd4064c,uVar6,iVar2);
      func_0x0c4c7aa8(iVar4);
    }
    else {
      if (param_2 == 0) {
        iVar2 = FUN_0c9fe854(0x2cbf091c,0x2cbf093c,iVar4,iStack_28);
      }
      else {
        iVar2 = FUN_0c9fe854(0x2cbf091c,0x2cbf0914,iVar4,iStack_28);
      }
      if (iVar2 != iVar1) {
        FUN_0c130d20(3,0x2cb93500,0x2cb92d88,0x2cd4064c);
      }
      func_0x0c4c7aa8(iVar4);
    }
  }
  if (iStack_40 != 0) {
    FUN_0c5c08c4(&uStack_44);
  }
  return;
}


