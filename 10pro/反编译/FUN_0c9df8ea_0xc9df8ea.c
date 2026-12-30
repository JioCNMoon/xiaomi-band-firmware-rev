// FUN_0c9df8ea @ 0xc9df8ea  (thumb)

void FUN_0c9df8ea(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *in_r3;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  int iStack_64;
  undefined8 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  
  cVar1 = *in_r3;
  if (cVar1 == '\0') {
    if ((in_r3[4] & 2U) == 0) {
      FUN_0c130d20(6,0x2ccb6fbc,0x2ccb6388,0x2cdc0000);
      iVar5 = iRam201404ac + -0xe4;
      iVar6 = *(int *)(iRam201404ac + 4);
      iVar7 = iRam201404ac;
      while (iVar8 = iVar6, iVar6 = iVar5, iVar7 != 0x201404a8) {
        while (iVar5 = iVar8 + -0xe4, *(char *)(iVar6 + 0x88) != '\0') {
          FUN_0c9df794();
          iVar8 = *(int *)(iVar8 + 4);
          iVar6 = iVar5;
          if (iVar5 == 0x201403c4) {
            return;
          }
        }
        iVar6 = *(int *)(iVar8 + 4);
        iVar7 = iVar8;
      }
    }
    else {
      FUN_0c130d20(6,0x2ccb6f98,0x2ccb6388,0x2cdc0000);
    }
  }
  else if (cVar1 == '\x01') {
    uStack_60 = FUN_0c131664(0);
    func_0x0ca00c08(&uStack_54,0,0x2c);
    FUN_0c1349ac(&uStack_60,&uStack_54);
    FUN_0c130d20(6,0x2ccb6eb4,0x2ccb6388,0x2cdc0000,iStack_40 + 0x76c,iStack_44 + 1,uStack_48,
                 uStack_4c,uStack_50,uStack_54);
    uVar2 = FUN_0c980cac(&uStack_54);
    puVar3 = (undefined4 *)FUN_0c980b94(&uStack_54);
    FUN_0c130d20(6,0x2ccb6ef4,0x2ccb6388,0x2cdc0000,uVar2,puVar3);
    uVar4 = FUN_0c131664(0);
    uVar12 = uStack_48;
    if (uVar4 < uRam201405b8) {
      cRam201404a2 = cVar1;
      uRam201405b8 = uVar4;
      FUN_0c2215a4(0x20140430);
      uVar12 = uStack_48;
    }
    uVar11 = FUN_0c131664(0);
    uVar4 = (uint)uVar11;
    puVar9 = (undefined4 *)(iRam201404b4 + -0xe4);
    puVar10 = (undefined4 *)(*(int *)(iRam201404b4 + 4) + -0xe4);
    if (iRam201404b4 != 0x201404b0) {
      iStack_64 = 0;
      if (*(char *)(iRam201404b4 + -0x5c) != '\0') goto LAB_0c9dfa10;
LAB_0c9df9b2:
      do {
        iVar7 = 0;
        iVar5 = iStack_64;
        do {
          iStack_64 = iVar5;
          if (((*(char *)((int)puVar9 + 0x106) == '\0') || (cRam201404a0 == '\0')) &&
             (*(char *)(puVar9 + 0x21) != '\0')) {
            if (((*(char *)((int)puVar9 + 0x105) == '\x01') ||
                ((*(char *)((int)puVar9 + 0x105) != '\x02' &&
                 (*(byte *)((int)puVar9 + 0x85) - 1 < 2)))) &&
               (((int)((ulonglong)uVar11 >> 0x20) < (int)(uint)(uVar4 < (uint)puVar9[0x40]) ||
                (iVar7 != 0)))) {
              puVar3 = puVar9 + 1;
              puVar9[0x40] = uVar4;
              uVar2 = *puVar9;
              uVar12 = uVar4;
              FUN_0c130d20(6,0x2ccb6f20,0x2ccb6200,0x2cdbffdc,uVar2,puVar3,uVar4);
            }
          }
          do {
            puVar9 = puVar10;
            puVar10 = (undefined4 *)(puVar9[0x3a] + -0xe4);
            if (puVar9 == (undefined4 *)0x201403cc) {
              if (iStack_64 != 0) {
                FUN_0c130d20(6,0x2ccb6f5c,0x2ccb6388,0x2cdbffdc,uVar2,puVar3,uVar12);
                uRam201404a5 = 1;
                FUN_0c2215a4(0x20140430);
              }
              goto LAB_0c9dfa70;
            }
            if (*(char *)(puVar9 + 0x22) == '\0') goto LAB_0c9df9b2;
LAB_0c9dfa10:
            puVar3 = puVar9 + 1;
            uVar2 = *puVar9;
            FUN_0c130d20(6,0x2ccb68a8,0x2ccb6200,0x2cdbfdac,uVar2,puVar3,uVar12);
            if (puVar9[0x3c] != 5 || puVar9[0x3d] != 0) {
              generate_other_slots_config();
              puVar9[0x3c] = 5;
              puVar9[0x3d] = 0;
            }
            if (puVar9[0x3e] != 5 || puVar9[0x3f] != 0) {
              generate_other_slots_config();
              puVar9[0x3e] = 5;
              puVar9[0x3f] = 0;
            }
          } while (*(char *)(puVar9 + 0x21) == '\0');
          iVar7 = FUN_0c9df5b4(puVar9);
          iVar5 = iVar7;
        } while (iVar7 != 0);
      } while( true );
    }
LAB_0c9dfa70:
    uVar2 = FUN_0c9de0ec();
    FUN_0c130d20(6,0x2ccb6f7c,0x2ccb6388,0x2cdc0000,uVar2);
  }
  return;
}


