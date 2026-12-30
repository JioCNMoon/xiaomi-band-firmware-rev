// FUN_0c24b754 @ 0xc24b754  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c24b754(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int aiStack_30 [3];
  
  iVar11 = *(int *)(param_1 + 0x18);
  if (param_2 == 0) {
    if ((*(byte *)(iVar11 + 0x1c0) & 9) != 1) {
      iVar7 = 1;
      aiStack_30[0] = *(int *)(param_1 + 0x208);
      goto LAB_0c24b77e;
    }
    aiStack_30[0] = *(int *)(param_1 + 0x208);
    if ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0) {
      iVar7 = 2;
      aiStack_30[1] = *(undefined4 *)(param_1 + 0x454);
      goto LAB_0c24b77e;
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0) {
      aiStack_30[0] = *(int *)(param_1 + 0x454);
    }
    else {
      aiStack_30[0] = *(int *)(param_1 + 0x208);
    }
  }
  iVar7 = 1;
LAB_0c24b77e:
  piVar6 = aiStack_30;
  piVar8 = piVar6 + iVar7;
  do {
    piVar10 = (int *)*piVar6;
    while (piVar10 != (int *)0x0) {
      iVar9 = *piVar10;
      iVar7 = FUN_0c130bb0(iVar9,0x3a);
      if (iVar7 == 0) {
        iVar2 = FUN_0c130bb0(iVar9,0x3b);
        if (iVar2 != 0) {
          iVar7 = iVar2 - iVar9;
          pbVar5 = (byte *)(iVar2 + 1);
          bVar1 = *(byte *)(iVar2 + 1);
          while (uVar4 = (uint)bVar1, uVar4 != 0) {
            if ((uVar4 != 0x20) && (4 < uVar4 - 9)) goto LAB_0c24b79e;
            pbVar5 = pbVar5 + 1;
            bVar1 = *pbVar5;
          }
          pbVar5 = (byte *)0x2cb31d9c;
          uVar3 = 0;
LAB_0c24b7e0:
          if ((*(int *)(param_1 + 0xcbc) == 0) || (iVar7 != 5)) {
            if (*(char *)(param_1 + 0xcde) == '\x02') {
              if (iVar7 == 0xd) {
                iVar2 = FUN_0c261220(iVar9,0x2cb42fd4,0xd);
                if (iVar2 == 0) {
                  if (*(char *)(param_1 + 0xcde) != '\x03') goto LAB_0c24b828;
                  iVar2 = FUN_0c261220(iVar9,0x2cb42fd4,0xd);
                  if (iVar2 == 0) goto LAB_0c24b8cc;
                }
                goto LAB_0c24b79e;
              }
LAB_0c24b7f8:
              if (((int)((uint)*(byte *)(iVar11 + 0x1c2) << 0x1f) < 0) && (iVar7 == 0xf)) {
                iVar2 = FUN_0c261220(iVar9,0x2cb40720,0xf);
              }
              else {
                if ((*(int *)(param_1 + 0xcc8) == 0) || (iVar7 != 0xb)) goto LAB_0c24b812;
                iVar2 = FUN_0c261220(iVar9,0x2cb40730,0xb);
              }
            }
            else {
              if ((*(char *)(param_1 + 0xcde) != '\x03') || (iVar7 != 0xd)) goto LAB_0c24b7f8;
              iVar2 = FUN_0c261220(iVar9,0x2cb42fd4,0xd);
              if (iVar2 != 0) goto LAB_0c24b79e;
LAB_0c24b8cc:
              bVar1 = *(byte *)(iVar11 + 0x311);
              if (-1 < (int)((uint)*(byte *)(iVar11 + 0x1c2) << 0x1f)) goto LAB_0c24b828;
LAB_0c24b816:
              if ((bVar1 < 0x14) || (iVar7 != 0x12)) {
                if (iVar7 == 0xe) {
                  iVar2 = FUN_0c261220(iVar9,0x2cb42fe4,0xe);
                }
                else {
                  if (iVar7 != 7) goto LAB_0c24b828;
                  iVar2 = FUN_0c261220(iVar9,0x2cb4174c,7);
                }
                if (iVar2 == 0) goto LAB_0c24b828;
                iVar2 = FUN_0c26a118(param_1);
              }
              else {
                iVar2 = FUN_0c261220(iVar9,0x2cb4073c,0x12);
              }
            }
            if (iVar2 != 0) goto LAB_0c24b79e;
          }
          else {
            iVar2 = FUN_0c261220(iVar9,0x2cb42fcc,5);
            if (iVar2 != 0) goto LAB_0c24b79e;
            if ((*(char *)(param_1 + 0xcde) == '\x02') && (*(int *)(param_1 + 0xcc8) != 0)) {
LAB_0c24b812:
              bVar1 = *(byte *)(iVar11 + 0x311);
              goto LAB_0c24b816;
            }
          }
LAB_0c24b828:
          iVar7 = FUN_0c240f18(param_3,iVar9,iVar7,pbVar5,uVar3);
          if (iVar7 != 0) {
            return iVar7;
          }
        }
LAB_0c24b79e:
        piVar10 = (int *)piVar10[1];
      }
      else {
        uVar4 = (uint)*(byte *)(iVar7 + 1);
        pbVar5 = (byte *)(iVar7 + 1);
        if (uVar4 == 0) goto LAB_0c24b79e;
        do {
          if ((uVar4 != 0x20) && (4 < uVar4 - 9)) {
            uVar3 = func_0x0c4c85b0(pbVar5);
            iVar7 = iVar7 - iVar9;
            goto LAB_0c24b7e0;
          }
          pbVar5 = pbVar5 + 1;
          uVar4 = (uint)*pbVar5;
        } while (uVar4 != 0);
        piVar10 = (int *)piVar10[1];
      }
    }
    piVar6 = piVar6 + 1;
    if (piVar6 == piVar8) {
      return 0;
    }
  } while( true );
}


