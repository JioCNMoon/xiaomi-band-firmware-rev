// FUN_0c539c8c @ 0xc539c8c  (thumb)

/* WARNING: Instruction at (ram,0x0c5f9d76) overlaps instruction at (ram,0x0c5f9d74)
    */
/* WARNING: Control flow encountered bad instruction data */

int FUN_0c539c8c(undefined4 param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 auStack_58 [3];
  undefined4 *puStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar6 = auStack_30;
  if (param_4 == 0) {
    FUN_0c130d20(3,0x2cbccd18,0x2cbcc0bc,0x2cd2f518);
  }
  else {
    if (param_3[5] == 0) {
      return 0;
    }
    if (iRam20119b44 == 0) {
      auStack_30[0] = 0x2cbccc14;
      FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700);
    }
    else {
      uVar7 = 0xc539cc1;
      uVar8 = FUN_0c9d6b50(iRam20119b44,param_1,*param_3);
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      uVar2 = (uint)uVar8;
      if (uVar2 != 0) {
        uVar4 = *(byte *)(uVar2 + 8) - 1;
        uStack_28 = 0;
        uStack_24 = 0;
        puVar5 = &uStack_28;
        switch(uVar4) {
        case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 1:
          goto FUN_0c5f9d56;
        case 2:
          aod_alarm_cb();
          return -3;
        case 3:
          puVar5 = (undefined4 *)0xd;
          puVar6 = auStack_58;
          if (iVar1 == 0) {
            return -1;
          }
          if (uVar4 == 0) {
            return -1;
          }
          auStack_58[0] = 2;
          puStack_4c = param_3;
          iStack_48 = param_4;
          uStack_44 = param_1;
          puStack_40 = &uStack_28;
          uStack_3c = param_2;
          puStack_38 = &uStack_28;
          uStack_34 = uVar7;
          uVar2 = FUN_0c110524(0xd,2,0,0);
          param_4 = iVar1;
          param_2 = uVar4;
FUN_0c5f9d56:
          iVar1 = uVar2 - 0x18;
          if (uVar2 < 0x19) {
            *puVar6 = uVar2;
            FUN_0c130d20(3,0x2cc0135c,0x2cc0134c,0x2cd45214);
          }
          else {
            *puVar6 = 0;
            FUN_0c110524(puVar5,0,0,0);
            iVar3 = FUN_0c11129c(puVar5,param_4,0x18);
            if (iVar3 == 0x18) {
              uVar2 = (uint)*(ushort *)(param_4 + 0xe);
              if (uVar2 == param_2) {
                if (iVar1 != uVar2 * (iVar1 / (int)uVar2)) {
                  *puVar6 = iVar1;
                  FUN_0c130d20(3,0x2cc013a4,0x2cc0134c,0x2cd45214);
                  iVar1 = (uint)*(ushort *)(param_4 + 0xe) *
                          (iVar1 / (int)(uint)*(ushort *)(param_4 + 0xe));
                }
                *puVar6 = iVar1;
                FUN_0c130d20(4,0x2cc013c0,0x2cc0134c,0x2cd45214);
                return iVar1;
              }
              *puVar6 = param_2;
              puVar6[1] = uVar2;
              FUN_0c130d20(3,0x2cc01380,0x2cc0134c,0x2cd45214);
            }
            else {
              FUN_0c130d20(3,0x2cc01370,0x2cc0134c,0x2cd45214);
            }
          }
          return -1;
        case 4:
          puStack_38 = &uStack_28;
          uStack_34 = uVar7;
          iVar1 = aod_alarm_cb();
          return iVar1;
        default:
          return 0;
        }
      }
    }
    auStack_30[0] = *param_3;
    FUN_0c130d20(3,0x2cbccd38,0x2cbcc0bc,0x2cd2f518);
  }
  return -1;
}


