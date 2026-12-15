// alarm_timer_cb @ 0xc608e28  (thumb)

/* WARNING: Possible PIC construction at 0x0c60912a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c60912e) */
/* WARNING: Removing unreachable block (ram,0x0c6091d4) */

void alarm_timer_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  uint uStack_78;
  uint uStack_74;
  uint auStack_58 [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c609394();
  if (iVar1 != 0) {
    iVar1 = FUN_0c609394();
    if (*(char *)(iVar1 + 0xd1) == '\0') {
      bVar12 = false;
    }
    else {
      iVar1 = FUN_0c609394();
      bVar12 = *(char *)(iVar1 + 0x139) == '\0';
    }
    iVar1 = FUN_0c609394();
    iVar1 = *(int *)(iVar1 + 4);
    uStack_74 = FUN_0c6093f4(0);
    if (uStack_74 == 0) {
      uStack_74 = 0;
    }
    else {
      uStack_74 = (uint)(iVar1 * 100) / uStack_74;
    }
    iVar1 = FUN_0c609394();
    iVar1 = *(int *)(iVar1 + 0x6c);
    uStack_78 = FUN_0c6093f4(1);
    if (uStack_78 == 0) {
      uStack_78 = 0;
    }
    else {
      uStack_78 = (uint)(iVar1 * 100) / uStack_78;
    }
    if (bVar12) {
      FUN_0c609394();
      FUN_0c6093f4(2);
    }
    else {
      FUN_0c609394();
      FUN_0c6093f4(3);
    }
    iVar6 = 0;
    auStack_58[0] = 0;
    auStack_58[1] = 0;
    auStack_58[2] = 0;
    auStack_58[3] = uRam2cdc5b4c;
    uStack_48 = uRam2cdc5b50;
    uStack_44 = uRam2cdc5b54;
    uStack_40 = uRam2cdc5b58;
    uStack_3c = uRam2cdc5b5c;
    uStack_38 = uRam2cdc5b60;
    uStack_34 = uRam2cdc5b64;
    uStack_30 = uRam2cdc5b68;
    uStack_2c = uRam2cdc5b6c;
    iVar1 = func_0x0c596478(param_2);
    if (iVar1 == 0) {
      func_0x0c596248(param_2,0x150,0x9c);
      func_0x0c597238(param_2,0,0);
      func_0x0c5975c0(param_2,0,0);
      func_0x0c595bc8(param_2,0,0);
      func_0x0c596568(param_2,0,0);
      func_0x0c595d88(param_2,0,0);
      func_0x0c595e50(param_2,&UNK_0c609359,4,param_1);
      uVar2 = func_0x0c595bb0(param_2);
      auStack_58[0] = uVar2;
      FUN_0c909258();
      func_0x0c596f60(uVar2,0);
      func_0x0c596248(uVar2,0xd6,0x32);
      func_0x0c597290(uVar2,auStack_58[3] & 0xff,uStack_48,uStack_44);
      func_0x0c5964b8(uVar2,0x10);
    }
    else {
      puVar9 = auStack_58;
      do {
        uVar2 = func_0x0c597210(param_2,iVar6);
        iVar6 = iVar6 + 1;
        *puVar9 = uVar2;
        puVar9 = puVar9 + 1;
      } while (iVar6 != 3);
      uVar2 = func_0x0c597210(param_2,3);
      puVar9 = auStack_58;
      pbVar10 = (byte *)0x2cdc5b38;
      do {
        uVar7 = *puVar9;
        pbVar11 = pbVar10 + 1;
        uVar8 = (uint)*pbVar10;
        uVar3 = func_0x0c597210(uVar7,1);
        iVar1 = FUN_0c609394();
        if (*(int *)(iVar1 + uVar8 * 0x68 + 4) == 0) {
          func_0x0c595c20(uVar3,0x2cd1a488);
        }
        else {
          iVar1 = FUN_0c609394();
          uVar4 = FUN_0c609484(uVar8,*(undefined4 *)(iVar1 + uVar8 * 0x68 + 4));
          func_0x0c5973b8(uVar3,0x2cc355d4,uVar4);
        }
        uVar4 = func_0x0c597210(uVar7,2);
        func_0x0c596ac8(uVar4,uVar3,0x15,0);
        uVar3 = func_0x0c597210(uVar7,3);
        iVar1 = FUN_0c6093f4(uVar8);
        if (iVar1 == 0) {
          func_0x0c595c20(uVar3);
        }
        else {
          uVar5 = FUN_0c6093f4(uVar8,0x2cbd9654);
          func_0x0c5973b8(uVar3,0x2cc355d4,uVar5);
        }
        func_0x0c596ac8(uVar3,uVar4,0x14,0);
        func_0x0c597298(uVar3);
        iVar1 = func_0x0c596890();
        iVar6 = func_0x0c5967c8(uVar3);
        if (0 < iVar1 - iVar6) {
          func_0x0c5964c0(uVar3);
          iVar1 = func_0x0c596ce0(uVar3);
          if (iVar1 != 3) {
            func_0x0c596ca0(uVar3,3);
          }
        }
        puVar9 = puVar9 + 1;
        pbVar10 = pbVar11;
      } while (pbVar11 != (byte *)0x2cdc5b3b);
      FUN_0c5ff3c8(uVar2,0x5e,uStack_74,uStack_78);
      func_0x0c597290(uVar2,6,0xfffffffe,0xffffffff);
    }
    (*(code *)0x1c029299)(uVar2,0x4000);
    return;
  }
  return;
}


