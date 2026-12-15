// FUN_0c1e4b70 @ 0xc1e4b70  (thumb)

uint FUN_0c1e4b70(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  undefined *puVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined2 auStack_38 [2];
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined1 *puStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  if (param_1 == 0) {
    puVar10 = &UNK_0c1e4e01;
  }
  else {
    puVar10 = &UNK_0c1e51bd;
    if (param_1 == 1) {
      puVar10 = (undefined *)0xc1e4815;
    }
  }
  uVar2 = (uint)*(byte *)(param_3 + 4);
  uStack_28 = SUB42(puVar10,0);
  uStack_26 = (undefined2)((uint)puVar10 >> 0x10);
  uVar1 = uStack_26;
  switch(uVar2) {
  case 0:
    uVar3 = FUN_0c1daefc();
    uVar2 = FUN_0cab37b4(uVar3,*(undefined1 *)(param_3 + 8),*(undefined1 *)(param_3 + 9),param_2);
    return uVar2;
  case 1:
    uVar3 = FUN_0c1daefc();
    uVar2 = FUN_0cab38a8(uVar3,*(undefined2 **)(param_3 + 8) + 1,**(undefined2 **)(param_3 + 8),
                         param_2);
    break;
  case 2:
    uVar3 = FUN_0c1daefc();
    auStack_38[0] = 0x300;
    iVar4 = FUN_0cab2c14();
    if (iVar4 == 0) {
      iVar4 = FUN_0caaf2b4(0x2cd08be0);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd08bec,0x2ce46a50,uVar3);
      }
    }
    else {
      iVar5 = FUN_0caaeef8();
      if (iVar5 == 0) {
        iVar4 = FUN_0caaf2b4(0x2cd08be0);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd08c14);
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_0c914ed4(8);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = param_2;
          puVar6[1] = puVar10;
          uStack_2c = 2;
          bVar11 = (int)((uint)bRam200cebe5 << 0x1e) < 0;
          uStack_20 = 0;
          uStack_1e = 0;
          uStack_1c = 0;
          uStack_24 = SUB42(puVar6,0);
          uStack_22 = (undefined2)((uint)puVar6 >> 0x10);
          uStack_1a = 0;
          uStack_34 = 0x203;
          if (bVar11) {
            uStack_20 = 0x3765;
            uStack_1e = 0xcab;
            uStack_1c = uStack_24;
            uStack_1a = uStack_22;
          }
          uStack_2a = 0;
          uStack_32 = 0;
          uStack_28 = 0x3765;
          uStack_26 = 0xcab;
          if (bVar11) {
            uStack_28 = 0;
            uStack_26 = 0;
            uStack_24 = 0;
            uStack_22 = 0;
          }
          puStack_30 = (undefined1 *)auStack_38;
          FUN_0cab207c(iVar4,&uStack_34);
          return 0;
        }
      }
    }
    return 0xffffffff;
  case 3:
    uVar3 = FUN_0c1daefc();
    auStack_38[0] = 0x400;
    iVar4 = FUN_0cab2c14();
    if (iVar4 == 0) {
      iVar4 = FUN_0caaf2b4(0x2cd08be0);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd08bec,0x2ce46a50,uVar3);
      }
    }
    else {
      iVar5 = FUN_0caaeef8();
      if (iVar5 == 0) {
        iVar4 = FUN_0caaf2b4(0x2cd08be0);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd08c14);
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_0c914ed4(8);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = param_2;
          puVar6[1] = puVar10;
          uStack_2c = 2;
          bVar11 = (int)((uint)bRam200cebe5 << 0x1e) < 0;
          uStack_20 = 0;
          uStack_1e = 0;
          uStack_1c = 0;
          uStack_24 = SUB42(puVar6,0);
          uStack_22 = (undefined2)((uint)puVar6 >> 0x10);
          uStack_1a = 0;
          uStack_34 = 0x203;
          if (bVar11) {
            uStack_20 = 0x3765;
            uStack_1e = 0xcab;
            uStack_1c = uStack_24;
            uStack_1a = uStack_22;
          }
          uStack_2a = 0;
          uStack_32 = 0;
          uStack_28 = 0x3765;
          uStack_26 = 0xcab;
          if (bVar11) {
            uStack_28 = 0;
            uStack_26 = 0;
            uStack_24 = 0;
            uStack_22 = 0;
          }
          puStack_30 = (undefined1 *)auStack_38;
          FUN_0cab207c(iVar4,&uStack_34);
          return 0;
        }
      }
    }
    return 0xffffffff;
  case 6:
    if (*(int *)(param_3 + 0xc) != 0) {
      uVar12 = FUN_0c1daefc();
      uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
      bVar9 = *(byte *)(param_3 + 8);
      uVar7 = bVar9 - 1;
      if (uVar7 < 5) {
        bVar9 = bVar9 + 0x40;
      }
      uVar8 = (uint)*(byte *)(param_3 + 9);
      if (uVar7 < 5) {
        uVar2 = (uint)bVar9;
      }
      uStack_24 = (undefined2)param_2;
      uStack_22 = (undefined2)((uint)param_2 >> 0x10);
      if (4 < uVar7) {
        uVar2 = 0x41;
      }
      if (3 < uVar8 - 1) {
        uVar8 = 1;
      }
      uStack_26 = 0;
      uStack_20 = uStack_28;
      uStack_28 = **(undefined2 **)(param_3 + 0xc);
      uStack_1e = uVar1;
      uVar2 = FUN_0cab3a94((int)uVar12,uVar2,uVar8,*(undefined2 **)(param_3 + 0xc) + 1);
    }
  }
  return uVar2;
}


