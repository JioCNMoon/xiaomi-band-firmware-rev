// FUN_0c56b818 @ 0xc56b818  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c56b818(undefined4 param_1,int param_2)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  bool bVar8;
  uint uStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined1 auStack_34 [36];
  
  if (param_2 != 0) {
    FUN_0c130d20(6,0x2cb9992c,0x2cbda2cc,0x2cd37c1c);
    (*(code *)*puRam200eb688)(param_1,0);
    uRam2011d104 = FUN_0c9a0594(param_2);
    FUN_0c9a13dc(uRam2011d104,0);
    FUN_0c9a141c(uRam2011d104,1);
    func_0x0c4c8980(auStack_34,0,0x24);
    puStack_40 = &UNK_0c62bcf9;
    puStack_38 = &UNK_0c62bb15;
    puStack_3c = &UNK_0c62baa9;
    FUN_0c9a05b0(uRam2011d104,&puStack_40);
    puStack_3c = &UNK_0c62ba41;
    puStack_38 = &UNK_0c62baf1;
    puStack_40 = &UNK_0c62c329;
    FUN_0c9a05b0(uRam2011d104,&puStack_40);
    FUN_0c9a0878(uRam2011d104);
    FUN_0c9a0d28(uRam2011d104);
    FUN_0c9a31d0(uRam2011d104,1,0);
    puVar2 = (undefined1 *)FUN_0c5692dc();
    iVar3 = FUN_0c59e9d0();
    FUN_0c131664(&uStack_48);
    uVar4 = *(uint *)(puVar2 + 0x10);
    iVar5 = *(int *)(puVar2 + 0x14);
    *(uint *)(puVar2 + 8) = uStack_48;
    *(int *)(puVar2 + 0xc) = iStack_44;
    if (((int)((iVar5 - iStack_44) - (uint)(uVar4 < uStack_48)) < 0 ==
         (SBORROW4(iVar5,iStack_44) != SBORROW4(iVar5 - iStack_44,(uint)(uVar4 < uStack_48)))) ||
       (iVar7 = iStack_44 + -1 + (uint)(0x3a < uStack_48), bVar8 = uVar4 < uStack_48 - 0x3b,
       (int)((iVar5 - iVar7) - (uint)bVar8) < 0 !=
       (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar8)))) {
      if (((iVar3 == 0) || ((int)(uint)(*(uint *)(iVar3 + 0x15) < uStack_48) <= -iStack_44)) ||
         ((int)-(iStack_44 + -1 + (uint)(0x3a < uStack_48)) <
          (int)(uint)(*(uint *)(iVar3 + 0x15) < uStack_48 - 0x3b))) {
        uVar6 = 0;
        *puVar2 = 0;
      }
      else {
        uVar6 = *(undefined1 *)(iVar3 + 0x14);
        *puVar2 = uVar6;
        FUN_0c130d20(6,0x2cbda310,0x2cbda5b4,0x2cd37b74,uVar6);
        uVar6 = *puVar2;
      }
    }
    else {
      *puVar2 = puVar2[1];
      FUN_0c130d20(6,0x2cbda2e0,0x2cbda5b4,0x2cd37b74,puVar2[1]);
      uVar6 = *puVar2;
    }
    uVar1 = _FUN_0c56b9a0;
    puVar2[1] = 0;
    *(undefined8 *)(puVar2 + 0x10) = uVar1;
    FUN_0c130d20(6,0x2cbda334,0x2cbda5b4,0x2cd37b74,uStack_48,iStack_44,uVar6);
    luaopen_screen();
    iRam2011d100 = FUN_0c9ae7d4(0xe0000006,0x2cbda368);
    if (iRam2011d100 != 0) {
      FUN_0c9ae9dc();
    }
    if (iRam2011d0fc == 0) {
      iRam2011d0fc = FUN_0c981450(0x40002,&UNK_0c62ba09,0);
    }
    FUN_0c9d9d20(0x2cbda5b4,&UNK_0c62b439,3);
    return;
  }
  FUN_0c130d20(3,0x2cb998f0,0x2cbda2cc,0x2cd37c1c);
  return;
}


