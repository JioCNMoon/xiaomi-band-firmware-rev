// FUN_0c63581c @ 0xc63581c  (thumb)

void FUN_0c63581c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_1c0 [408];
  undefined4 uStack_28;
  uint uStack_24;
  
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    uStack_28 = 0x2cdc8870;
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8);
    return;
  }
  iVar2 = func_0x0c597408(param_1);
  iVar3 = FUN_0c633804();
  if (iVar3 == 0) {
    uStack_28 = 0x2cdc8870;
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8);
    return;
  }
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x80))(iVar3,0,0);
  if (puVar4 == (undefined4 *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = func_0x0c596428(*puVar4);
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    func_0x0c596d30(puVar4);
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x84))(iVar3,0,0);
      if (puVar4 != (undefined4 *)0x0) {
        iVar1 = func_0x0c596428(*puVar4);
        func_0x0c596d30(puVar4);
        if (iVar1 != 0) {
          FUN_0c634300(0);
          uStack_28 = 0x2cdc8870;
          uStack_24 = 0;
          FUN_0ca4ef40(6,0,0x2cc506f0,0x2cc4e0d8);
          uVar7 = 0;
          UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x38);
          goto LAB_0c6358c6;
        }
      }
      FUN_0c5f7a48(uRam200d9b08,0);
      uStack_28 = 0x2cdc8844;
      FUN_0ca4ef40(6,0,0x2cc506a0,0x2cc4e0d8);
      FUN_0c6336e0();
      uVar6 = 2;
      goto LAB_0c635134;
    }
    if (iVar2 != 0) {
      return;
    }
    puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x88))(iVar3,0,0,0);
    if (puVar4 == (undefined4 *)0x0) {
LAB_0c63599c:
      if (iVar5 != 0) {
        FUN_0c5f7a48(uRam200d9ac0,0);
        uStack_28 = 0x2cdc8844;
        FUN_0ca4ef40(6,0,0x2cc506a0,0x2cc4e0d8);
        FUN_0c6336e0();
        uVar6 = 0;
        goto LAB_0c635134;
      }
      uVar7 = 1;
    }
    else {
      iVar1 = func_0x0c596428(*puVar4);
      func_0x0c596d30(puVar4);
      if (iVar1 == 0) goto LAB_0c63599c;
      uVar7 = 0;
    }
    FUN_0c634f00(uVar7);
    uStack_28 = 0x2cdc8870;
    uStack_24 = uVar7;
    FUN_0ca4ef40(6,0,0x2cc506b0,0x2cc4e0d8);
    UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x30);
    goto LAB_0c6358c6;
  }
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x8c))(iVar3,0,0);
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c6359a8:
    if (((iVar5 != 0) || (*(char *)(iVar1 + 0x103) == '\0')) ||
       (uVar7 = (uint)*(byte *)(iVar1 + 0x104), uVar7 == 0)) {
      FUN_0c5f7a48(uRam200d9ae4,0);
      uStack_28 = 0x2cdc8844;
      FUN_0ca4ef40(6,0,0x2cc506a0,0x2cc4e0d8);
      FUN_0c6336e0();
      uVar6 = 1;
LAB_0c635134:
      uRam20106744 = 0;
      func_0x0c596e18(auStack_1c0,0,0x1b0);
      FUN_0c8a99ac(auStack_1c0,0x53000a);
      FUN_0c8a993c(auStack_1c0,2);
      FUN_0c8a9284(auStack_1c0,1);
      FUN_0c8a929c(auStack_1c0,1);
      FUN_0c8a92b4(auStack_1c0,1);
      FUN_0c8a92cc(auStack_1c0,1);
      FUN_0c8a9264(auStack_1c0,0xf);
      FUN_0c8a9274(auStack_1c0,0xf);
      FUN_0c8a91dc(auStack_1c0,0xc634f91);
      FUN_0c8a91ec(auStack_1c0,0xc6350e9);
      FUN_0c8a9194(auStack_1c0,1);
      FUN_0c8a992c(auStack_1c0,uVar6);
      FUN_0c8a9314(auStack_1c0);
      return;
    }
    uVar8 = 1;
  }
  else {
    iVar2 = func_0x0c596428(*puVar4);
    func_0x0c596d30(puVar4);
    if (iVar2 == 0) goto LAB_0c6359a8;
    uVar8 = 0;
    uVar7 = 0;
  }
  FUN_0c634050(uVar7);
  uStack_28 = 0x2cdc8870;
  uStack_24 = uVar8;
  FUN_0ca4ef40(6,0,0x2cc506d0,0x2cc4e0d8);
  UNRECOVERED_JUMPTABLE = *(code **)(iVar3 + 0x34);
LAB_0c6358c6:
                    /* WARNING: Could not recover jumptable at 0x0c6358ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar3,uVar7);
  return;
}


