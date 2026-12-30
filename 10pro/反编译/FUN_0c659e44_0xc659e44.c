// FUN_0c659e44 @ 0xc659e44  (thumb)

undefined4 FUN_0c659e44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  
  if (iRam2012760c != 0) {
    FUN_0c130d20(7,0x2cc179ac,param_3,iRam2012760c,param_4);
    bVar8 = 0;
    while (FUN_0c6561b0(*(undefined4 *)(iRam2012760c + 0x44)), *(char *)(iRam2012760c + 8) != '\0')
    {
      if (*(char *)(iRam2012760c + 0x10) == '\x01') {
        if (*(int *)(iRam2012760c + 0x38) != 0) {
          uVar10 = *(undefined4 *)(iRam2012760c + 0x1c);
          uVar3 = FUN_0c65a574(*(int *)(iRam2012760c + 0x38),uVar10,0x104);
          if (uVar3 == 0xffffffff) {
            if (4 < bVar8) {
              uRam201275dc = 0x14;
              uRam201275c8 = 0x311;
              uRam201275cc = 0x201275d4;
              uRam201275d8 = 0x201275dc;
              uRam201275d4 = 0xc719bbd;
              uRam201275d0 = 8;
              FUN_0c6561b0(*(undefined4 *)(iRam2012760c + 0x4c));
              FUN_0c65605c(*(undefined4 *)(iRam2012760c + 0x3c),0x201275c8,0);
              FUN_0c65616c(*(undefined4 *)(iRam2012760c + 0x4c));
              return 0;
            }
            iVar4 = FUN_0c65a944(*(undefined4 *)(iRam2012760c + 0x38));
            if (iVar4 == 0) {
              bVar8 = 0;
            }
            else {
              FUN_0c65a934(*(undefined4 *)(iRam2012760c + 0x38),1);
              bVar8 = bVar8 + 1;
              FUN_0c65a904(*(undefined4 *)(iRam2012760c + 0x38),1);
            }
            FUN_0c65616c(*(undefined4 *)(iRam2012760c + 0x44));
          }
          else {
            if ((int)uVar3 < 0x105) {
              uVar7 = (uint)*(ushort *)(iRam2012760c + 0x20);
              uVar9 = uVar3 & 0xffff;
              if (uVar7 < uVar9) {
                uVar3 = uVar7;
              }
              if (uVar7 < uVar9) {
                uVar9 = uVar7;
              }
              FUN_0c656108(*(undefined4 *)(iRam2012760c + 0x1c),uVar10,uVar3);
              iVar4 = iRam2012760c;
              pcVar2 = (char *)(iRam2012760c + 9);
              *(undefined1 *)(iRam2012760c + 0x10) = 0;
              pbVar6 = *(byte **)(iVar4 + 0x1c);
              if ((*pcVar2 == '\0') && (0x1f < *pbVar6)) {
                iVar5 = FUN_0c656650(*(undefined4 *)(iVar4 + 0xc));
                iVar4 = iRam2012760c;
                if (iVar5 == 0) {
                  pbVar6 = *(byte **)(iRam2012760c + 0x1c);
                  *(undefined1 *)(iRam2012760c + 0xb) = 0;
                }
                else {
                  pbVar6 = *(byte **)(iRam2012760c + 0x1c);
                }
              }
              uRam201275d4 = 0xc719bbd;
              uRam201275d8 = 0x201275dc;
              uRam201275c8 = 0x311;
              uRam201275cc = 0x201275d4;
              uRam201275d0 = 8;
              uRam201275e4 = (undefined2)uVar9;
              *(undefined2 *)(iVar4 + 0x20) = uRam201275e4;
              uRam201275dc = 0;
              pbRam201275e0 = pbVar6;
              if ((*(char *)(iVar4 + 0x51) == '\0') && ((*pbVar6 & 0x60) != 0x60)) {
                FUN_0c65634c(*(undefined4 *)(iVar4 + 0x58));
                iVar4 = iRam2012760c;
                *(undefined1 *)(iRam2012760c + 0x50) = 1;
                FUN_0c6563a4(*(undefined4 *)(iVar4 + 0x58));
                iVar4 = FUN_0c656204(*(undefined4 *)(iRam2012760c + 0x54),2);
                if (iVar4 != 0) {
                  FUN_0c65634c(*(undefined4 *)(iRam2012760c + 0x58));
                  puVar1 = (undefined4 *)(iRam2012760c + 0x58);
                  *(undefined1 *)(iRam2012760c + 0x50) = 0;
                  FUN_0c6563a4(*puVar1);
                }
                pbVar6 = *(byte **)(iRam2012760c + 0x1c);
                uVar9 = (uint)*(ushort *)(iRam2012760c + 0x20);
              }
              FUN_0c65ac50(0x2cc178d4,pbVar6,uVar9);
              FUN_0c6561b0(*(undefined4 *)(iRam2012760c + 0x4c));
              FUN_0c65605c(*(undefined4 *)(iRam2012760c + 0x3c),0x201275c8,0);
              FUN_0c65616c(*(undefined4 *)(iRam2012760c + 0x4c));
            }
            else {
              FUN_0c65616c(*(undefined4 *)(iRam2012760c + 0x44));
            }
            bVar8 = 0;
          }
        }
      }
      else {
        FUN_0c6563f8(10);
      }
    }
    FUN_0c130d20(7,0x2cc179e0,0,iRam2012760c,param_4);
  }
  return 0;
}


