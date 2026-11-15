//  @ 0xc3b9748  (thumb)

void FUN_0c3b9748(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  uint auStack_2c [2];
  
  while ((iVar3 = func_0x0c2ff458(*param_1,auStack_2c,4), 0 < iVar3 &&
         (uVar6 = uRam200d6590 ^ auStack_2c[0], uRam200d6590 != auStack_2c[0]))) {
    uVar9 = 0;
    iVar3 = 0x200d6598;
    puVar11 = (uint *)0x200d22cc;
    do {
      if ((*puVar11 & uVar6) != 0) {
        bVar1 = *(byte *)(iVar3 + 0x34);
        uVar10 = *puVar11 & auStack_2c[0];
        uVar4 = func_0x0c0e10b8();
        iVar5 = (uVar9 * 0x13 + (uint)bVar1) * 8;
        *(bool *)(iVar5 + 0x200d659c) = uVar10 != 0;
        *(undefined4 *)(iVar5 + 0x200d65a0) = uVar4;
        bVar2 = *(byte *)(iVar3 + 0x34);
        uVar10 = (uint)bVar2;
        if (*(char *)((uVar9 * 0x13 + uVar10) * 8 + 0x200d659c) == '\0') {
          if (*(char *)(iVar3 + 0x35) != '\0') {
            *(undefined1 *)(iVar3 + 0x35) = 0;
            func_0x0c09996e(iVar3 + 0x38);
          }
          bRam200d67f8 = bRam200d67f8 & ~(byte)(1 << (uVar9 & 0xff));
          healthBloodDiastolicPressureKpa(uVar9,2,0);
          if (*(int *)(iVar3 + 0x90) == 0) {
            healthBloodDiastolicPressureKpa(uVar9,3);
            iVar8 = uVar9 * 0x13;
            iVar5 = *(int *)((iVar8 + uVar10) * 8 + 0x200d65a0);
            if ((uint)(iVar5 - *(int *)(((uVar10 + 1) % 6 + iVar8) * 8 + 0x200d65a0)) < 900) {
              healthBloodDiastolicPressureKpa(uVar9,5,0);
              uVar7 = 0;
              iVar5 = iVar3;
              do {
                bVar12 = uVar10 != uVar7;
                uVar7 = uVar7 + 1;
                if (bVar12) {
                  *(undefined1 *)(iVar5 + 4) = 0;
                }
                if (bVar12) {
                  *(undefined4 *)(iVar5 + 8) = 0;
                }
                iVar5 = iVar5 + 8;
              } while (uVar7 != 6);
            }
            else if ((uint)(iVar5 - *(int *)((iVar8 + (uVar10 + 3) % 6) * 8 + 0x200d65a0)) < 400) {
              healthBloodDiastolicPressureKpa(uVar9,4,0);
            }
          }
          else {
            *(undefined4 *)(iVar3 + 0x90) = 0;
          }
        }
        else {
          healthBloodDiastolicPressureKpa(uVar9,1,0);
          *(undefined1 *)(iVar3 + 0x35) = 1;
          *(byte *)(iVar3 + 0x94) = bVar2;
          func_0x0c094de8(uRam200d67fc);
          func_0x0c099a74(iVar3 + 0x38,&UNK_0c4371d9,100,0,100,0);
        }
        uVar10 = bVar1 + 1;
        *(char *)(iVar3 + 0x34) = (char)uVar10 + (char)(uVar10 / 6) * -6;
      }
      uVar9 = uVar9 + 1;
      iVar3 = iVar3 + 0x98;
      puVar11 = puVar11 + 1;
    } while (uVar9 != 4);
    uRam200d6590 = auStack_2c[0];
  }
  return;
}


