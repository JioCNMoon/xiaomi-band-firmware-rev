// FUN_0c994934 @ 0xc994934  (thumb)

undefined4 FUN_0c994934(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 in_r3;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  
  if (iRam2011e200 != 0) {
    FUN_0ca4ef40(7,0,0x2ccf1d2c,iRam2011e200,in_r3);
    bVar8 = 0;
    while (FUN_0c9918a4(*(undefined4 *)(iRam2011e200 + 0x44)), *(char *)(iRam2011e200 + 8) != '\0')
    {
      if (*(char *)(iRam2011e200 + 0x10) == '\x01') {
        if (*(int *)(iRam2011e200 + 0x38) != 0) {
          uVar10 = *(undefined4 *)(iRam2011e200 + 0x1c);
          uVar3 = FUN_0c9951c8(*(int *)(iRam2011e200 + 0x38),uVar10,0x104);
          if (uVar3 == 0xffffffff) {
            if (4 < bVar8) {
              uRam2011e1d0 = 0x14;
              uRam2011e1bc = 0x311;
              uRam2011e1c0 = 0x2011e1c8;
              uRam2011e1cc = 0x2011e1d0;
              uRam2011e1c8 = 0xc994695;
              uRam2011e1c4 = 8;
              FUN_0c9918a4(*(undefined4 *)(iRam2011e200 + 0x4c));
              FUN_0c991730(*(undefined4 *)(iRam2011e200 + 0x3c),0x2011e1bc,0);
              FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x4c));
              return 0;
            }
            iVar4 = FUN_0c995538(*(undefined4 *)(iRam2011e200 + 0x38));
            if (iVar4 == 0) {
              FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x44));
              bVar8 = 0;
            }
            else {
              FUN_0c995524(*(undefined4 *)(iRam2011e200 + 0x38),1);
              bVar8 = bVar8 + 1;
              FUN_0c995510(*(undefined4 *)(iRam2011e200 + 0x38),1);
            }
            FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x44));
          }
          else {
            if ((int)uVar3 < 0x105) {
              uVar7 = (uint)*(ushort *)(iRam2011e200 + 0x20);
              uVar9 = uVar3 & 0xffff;
              if (uVar7 < uVar9) {
                uVar3 = uVar7;
              }
              if (uVar7 < uVar9) {
                uVar9 = uVar7;
              }
              FUN_0c9917f4(*(undefined4 *)(iRam2011e200 + 0x1c),uVar10,uVar3);
              iVar4 = iRam2011e200;
              pcVar2 = (char *)(iRam2011e200 + 9);
              *(undefined1 *)(iRam2011e200 + 0x10) = 0;
              pbVar6 = *(byte **)(iVar4 + 0x1c);
              if ((*pcVar2 == '\0') && (0x1f < *pbVar6)) {
                iVar5 = FUN_0c991d50(*(undefined4 *)(iVar4 + 0xc));
                iVar4 = iRam2011e200;
                if (iVar5 == 0) {
                  pbVar6 = *(byte **)(iRam2011e200 + 0x1c);
                  *(undefined1 *)(iRam2011e200 + 0xb) = 0;
                }
                else {
                  pbVar6 = *(byte **)(iRam2011e200 + 0x1c);
                }
              }
              uRam2011e1c8 = 0xc994695;
              uRam2011e1cc = 0x2011e1d0;
              uRam2011e1bc = 0x311;
              uRam2011e1c0 = 0x2011e1c8;
              uRam2011e1c4 = 8;
              uRam2011e1d8 = (undefined2)uVar9;
              *(undefined2 *)(iVar4 + 0x20) = uRam2011e1d8;
              uRam2011e1d0 = 0;
              pbRam2011e1d4 = pbVar6;
              if ((*(char *)(iVar4 + 0x51) == '\0') && ((*pbVar6 & 0x60) != 0x60)) {
                FUN_0c991a44(*(undefined4 *)(iVar4 + 0x58));
                iVar4 = iRam2011e200;
                *(undefined1 *)(iRam2011e200 + 0x50) = 1;
                FUN_0c991a9c(*(undefined4 *)(iVar4 + 0x58));
                iVar4 = FUN_0c9918f8(*(undefined4 *)(iRam2011e200 + 0x54),2);
                if (iVar4 != 0) {
                  FUN_0c991a44(*(undefined4 *)(iRam2011e200 + 0x58));
                  puVar1 = (undefined4 *)(iRam2011e200 + 0x58);
                  *(undefined1 *)(iRam2011e200 + 0x50) = 0;
                  FUN_0c991a9c(*puVar1);
                }
                pbVar6 = *(byte **)(iRam2011e200 + 0x1c);
                uVar9 = (uint)*(ushort *)(iRam2011e200 + 0x20);
              }
              FUN_0c9958bc(0x2ccf1ccc,pbVar6,uVar9);
              FUN_0c9918a4(*(undefined4 *)(iRam2011e200 + 0x4c));
              FUN_0c991730(*(undefined4 *)(iRam2011e200 + 0x3c),0x2011e1bc,0);
              FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x4c));
            }
            else {
              FUN_0c991860(*(undefined4 *)(iRam2011e200 + 0x44));
            }
            bVar8 = 0;
          }
        }
      }
      else {
        FUN_0c991af0(10);
      }
    }
    FUN_0ca4ef40(7,0,0x2ccf1d60,iRam2011e200,in_r3);
  }
  return 0;
}


