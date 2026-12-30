// FUN_0c3ce720 @ 0xc3ce720  (thumb)

void FUN_0c3ce720(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  uint uVar6;
  uint extraout_r1_00;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  byte bStack_62;
  char cStack_61;
  undefined1 auStack_60 [24];
  uint uStack_48;
  uint uStack_44;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb7dd74,0x2cb7ce68);
  }
  else {
    iVar3 = FUN_0c3ce250(0x2cb7dd64,7);
    if (-1 < iVar3) {
      iVar8 = 0;
      bStack_62 = 0;
      cStack_61 = '\0';
      func_0x0c4c8980(auStack_60,0,0x40);
      uVar13 = 2;
      lVar11 = FUN_0c110524(iVar3,extraout_r1,0,0,2);
      if (lVar11 == 0) {
        FUN_0c3cb754(iVar3,param_1);
      }
      else {
        uVar13 = 0;
        lVar11 = FUN_0c110524(iVar3,(int)((ulonglong)lVar11 >> 0x20),0,0,0);
        if (lVar11 == 0) {
          uVar12 = FUN_0c11129c(iVar3,&bStack_62,1);
          bVar1 = bStack_62;
          uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 == 1) {
            iVar9 = 0;
            uVar7 = 1;
            if (bStack_62 == 0) {
              iVar9 = 0;
            }
            else {
              do {
                func_0x0c4c8980(auStack_60,0,0x40);
                iVar4 = FUN_0c11129c(iVar3,auStack_60,0x40);
                if (iVar4 != 0x40) {
                  puVar5 = (undefined4 *)FUN_0c1245bc();
                  uVar13 = *puVar5;
                  FUN_0c130d20(3,0x2cb7dda0,0x2cb7ce68,iVar8,uVar13);
                  goto LAB_0c3ce818;
                }
                uVar6 = *(uint *)(param_2 + 0x18);
                iVar8 = iVar8 + 1;
                if (*(uint *)(param_2 + 0x1c) < uStack_44 ||
                    uStack_44 - *(uint *)(param_2 + 0x1c) < (uint)(uVar6 <= uStack_48)) {
                  uVar12 = FUN_0c112ae8(iVar3,uVar6,uVar7,iVar9);
                  uVar6 = (uint)((ulonglong)uVar12 >> 0x20);
                  if ((int)uVar12 < 0) {
                    puVar5 = (undefined4 *)FUN_0c1245bc();
                    FUN_0c130d20(3,0x2cb7ddb4,0x2cb7ce68,*puVar5);
                    uVar6 = extraout_r1_00;
                  }
                  break;
                }
                bVar10 = 0xffffffbf < uVar7;
                uVar7 = uVar7 + 0x40;
                cStack_61 = cStack_61 + '\x01';
                iVar9 = iVar9 + (uint)bVar10;
              } while (iVar8 < (int)(uint)bStack_62);
            }
            cStack_61 = cStack_61 + '\x01';
            uVar13 = 0;
            lVar11 = FUN_0c110524(iVar3,uVar6,0,0,0);
            if (lVar11 == 0) {
              uVar12 = FUN_0c112640(iVar3,&cStack_61,1);
              cVar2 = cStack_61;
              if ((int)uVar12 == 1) {
                uVar13 = 0;
                lVar11 = FUN_0c110524(iVar3,(int)((ulonglong)uVar12 >> 0x20),uVar7,iVar9,0);
                if (lVar11 == CONCAT44(iVar9,uVar7)) {
                  iVar8 = FUN_0c112640(iVar3,param_2,0x40);
                  if (iVar8 != 0x40) {
                    puVar5 = (undefined4 *)FUN_0c1245bc();
                    FUN_0c130d20(3,0x2cb7ddf8,0x2cb7ce68,*puVar5);
                  }
                }
                else {
                  puVar5 = (undefined4 *)FUN_0c1245bc();
                  FUN_0c130d20(3,0x2cb7dde8,0x2cb7ce68,*puVar5);
                }
              }
              else {
                puVar5 = (undefined4 *)FUN_0c1245bc();
                uVar13 = *puVar5;
                FUN_0c130d20(3,0x2cb7ddd4,0x2cb7ce68,cVar2,uVar13);
              }
            }
            else {
              puVar5 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cb7ddc4,0x2cb7ce68,*puVar5);
            }
          }
          else {
            puVar5 = (undefined4 *)FUN_0c1245bc();
            uVar13 = *puVar5;
            FUN_0c130d20(3,0x2cb7dd8c,0x2cb7ce68,bVar1,uVar13);
          }
        }
        else {
          puVar5 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb7dd80,0x2cb7ce68,*puVar5);
        }
      }
LAB_0c3ce818:
      iVar3 = FUN_0c0f9e48(iVar3);
      if (iVar3 < 0) {
        puVar5 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar5,uVar13);
      }
    }
  }
  return;
}


