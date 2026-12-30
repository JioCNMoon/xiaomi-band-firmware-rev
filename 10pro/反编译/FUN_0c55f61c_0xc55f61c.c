// FUN_0c55f61c @ 0xc55f61c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c55f61c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 auStack_60 [2];
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  FUN_0c130d20(6,0x2cbd6f78,0x2cbd6454,0x2cd36cdc);
  iVar1 = iRam2011ce2c;
  if (iRam2011ce2c != 0) {
    FUN_0c131664(auStack_60);
    iVar7 = *(int *)(iVar1 + 0x4c);
    uVar5 = (uint)*(byte *)(iVar1 + 0x44);
    uStack_4c = 0;
    uStack_48 = 0;
    if ((*(char *)(iVar1 + 2) == '\0') && ((int)(1U - param_1) < (int)uVar5)) {
      uVar5 = 1U - param_1 & 0xff;
    }
    if (iRam2011ccec == 10) {
      iVar8 = 0;
      iVar1 = iRam2011ccec;
      puVar2 = (undefined4 *)0x2011cd2c;
      cVar4 = '\0';
      do {
        while( true ) {
          cVar3 = *(char *)((int)puVar2 + 0x21);
          if (cVar3 == '\0') break;
          if (cVar4 != '\0') {
LAB_0c55f766:
            cVar3 = '\x01';
            *puVar2 = puVar2[5];
            puVar2[1] = puVar2[6];
            puVar2[2] = puVar2[7];
            puVar2[3] = puVar2[8];
            puVar2[4] = puVar2[9];
            iVar1 = iRam2011ccec;
          }
          iVar8 = iVar8 + 1;
          puVar2 = puVar2 + 5;
          cVar4 = cVar3;
          if (iVar1 <= iVar8) goto LAB_0c55f7a2;
        }
        if (cVar4 != '\0') goto LAB_0c55f766;
        iVar8 = iVar8 + 1;
        puVar2 = puVar2 + 5;
      } while (iVar8 < iVar1);
LAB_0c55f7a2:
      iRam2011ccec = iVar1 + -1;
      uRam2011cdf4 = 0;
      uRam2011cdf8 = 0;
      uRam2011cdfc = 0;
      uRam2011ce00 = 0;
      uRam2011ce04 = 0;
    }
    if (iRam2011ccec < 10) {
      uVar6 = (param_1 + 0x2d) * 0x15180 + iVar7;
      iStack_54 = (uVar5 - 1) * 0x15180 + uVar6;
      uStack_50 = auStack_60[0];
      iVar1 = iRam2011ccec;
      uStack_58 = uVar6;
      if (0 < iRam2011ccec) {
        iVar8 = 0;
        iVar7 = 0x2011cce8;
        do {
          while (uVar6 <= *(uint *)(iVar7 + 0x58)) {
            uStack_40 = *(uint *)(iVar7 + 0x58);
            iStack_3c = *(int *)(iVar7 + 0x5c);
            uStack_38 = *(undefined4 *)(iVar7 + 0x60);
            uStack_34 = *(undefined4 *)(iVar7 + 100);
            uStack_30 = *(undefined4 *)(iVar7 + 0x68);
            *(uint *)(iVar7 + 0x58) = uStack_58;
            *(int *)(iVar7 + 0x5c) = iStack_54;
            *(undefined4 *)(iVar7 + 0x60) = uStack_50;
            *(undefined4 *)(iVar7 + 100) = uStack_4c;
            *(undefined4 *)(iVar7 + 0x68) = uStack_48;
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 0x14;
            uStack_50 = uStack_38;
            iStack_54 = iStack_3c;
            iVar1 = iRam2011ccec;
            uStack_58 = uStack_40;
            uStack_4c = uStack_34;
            uStack_48 = uStack_30;
            if (iRam2011ccec <= iVar8) goto LAB_0c55f700;
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 0x14;
        } while (iVar8 < iVar1);
      }
LAB_0c55f700:
      iVar7 = iVar1 * 0x14;
      iRam2011ccec = iVar1 + 1;
      *(uint *)(iVar7 + 0x2011cd40) = uStack_58;
      *(int *)(iVar7 + 0x2011cd44) = iStack_54;
      *(undefined4 *)(iVar7 + 0x2011cd48) = uStack_50;
      *(undefined4 *)(iVar7 + 0x2011cd4c) = uStack_4c;
      *(undefined4 *)(iVar7 + 0x2011cd50) = uStack_48;
      iVar1 = boardctl(0x2011cd40,iVar1 * 0x14 + 0x14);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cbd6f94,0x2cbd6454,0x2cd36cdc);
      }
    }
    FUN_0c55c6a4();
    FUN_0c55d548();
    FUN_0c55ce40(param_1 + 0x2d,1);
  }
  return;
}


