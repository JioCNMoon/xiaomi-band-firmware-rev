// FUN_0c786d04 @ 0xc786d04  (thumb)

void FUN_0c786d04(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  
  if (param_2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc93848,0x2cddf380);
    return;
  }
  uVar2 = FUN_0c76ba24(2);
  iVar10 = param_2[0xe];
  uVar2 = uVar2 & 0xff;
  if ((char)param_2[1] == '\x02') {
    iVar3 = FUN_0c785454();
    (**(code **)(iVar3 + 0x18))(iVar10,0x13,0);
    pbVar9 = (byte *)param_2[0xe];
    if ((pbVar9 != (byte *)0x0) && (*pbVar9 != 0)) {
      uVar7 = 0;
      pbVar6 = pbVar9;
      do {
        pbVar1 = pbVar6 + 2;
        pbVar6 = pbVar6 + 0x11;
        if (*pbVar1 == 0) {
          uVar4 = *(uint *)(pbVar9 + uVar7 * 0x11 + 7);
          if (uVar4 != 0) {
            uVar8 = 0;
            do {
              iVar3 = *(int *)(pbVar9 + uVar7 * 0x11 + 0xe) + uVar8 * 0xc;
              if (*(short *)(iVar3 + 8) == 3) {
                *(undefined1 *)(iVar3 + 8) = 2;
                *(undefined1 *)(iVar3 + 9) = 0;
                uVar4 = *(uint *)(pbVar9 + uVar7 * 0x11 + 7);
              }
              else if (*(short *)(iVar3 + 8) == 1) {
                *(byte *)(iVar3 + 10) = *(byte *)(iVar3 + 10) | 1;
                uVar4 = *(uint *)(pbVar9 + uVar7 * 0x11 + 7);
              }
              uVar8 = uVar8 + 1 & 0xff;
            } while (uVar8 < uVar4);
          }
          break;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 != *pbVar9);
    }
    iVar3 = FUN_0c785454();
    (**(code **)(iVar3 + 0x14))(iVar10,0,5);
    FUN_0c76ba24(0xd);
    if (9 < uVar2 - 1) goto LAB_0c786dd0;
LAB_0c786daa:
    uVar12 = 0;
  }
  else {
    if (uVar2 - 1 < 10) {
      iVar3 = FUN_0c785454();
      (**(code **)(iVar3 + 0x14))(iVar10,0,5,1);
      lVar13 = FUN_0c76ba24(0xd);
      if (lVar13 == 0) {
        uVar11 = 0;
        uVar12 = uVar11;
        goto LAB_0c786d62;
      }
      goto LAB_0c786daa;
    }
    if (*param_2 == 1) {
      uVar12 = FUN_0c7a11ac(param_2[0xd],0x12);
    }
    else {
      uVar12 = 0;
    }
    iVar3 = FUN_0c7a11ac(param_2[0xd],0x4c);
    if (iVar3 == 0) {
      iVar3 = FUN_0c785454();
      (**(code **)(iVar3 + 0x14))(iVar10,0,5,1);
      lVar13 = FUN_0c76ba24(0xd);
      uVar11 = 0;
      if (lVar13 != 0) {
LAB_0c786dd0:
        uVar11 = 0;
        uVar12 = uVar11;
      }
    }
    else {
      puVar5 = (uint *)FUN_0c7a27f4(param_2[0xd],0x4c);
      if (puVar5 != (uint *)0x0) {
        FUN_0c7a0e3c(puVar5,*puVar5,4);
        FUN_0c77c31c(*puVar5 & 0xff);
      }
      iVar3 = FUN_0c785454();
      (**(code **)(iVar3 + 0x14))(iVar10,0,5,1);
      lVar13 = FUN_0c76ba24(0xd);
      if (lVar13 != 0) goto LAB_0c786dd0;
      uVar11 = 1;
    }
    if (uVar2 != 0x14) goto LAB_0c786d62;
  }
  uVar11 = 0;
LAB_0c786d62:
  iVar3 = FUN_0c785454();
  (**(code **)(iVar3 + 0x14))(iVar10,0,4,uVar12);
  iVar3 = FUN_0c785454();
                    /* WARNING: Could not recover jumptable at 0x0c786d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar3 + 0x14))(iVar10,0,9,uVar11);
  return;
}


