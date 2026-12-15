// FUN_0c2a8e8c @ 0xc2a8e8c  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c2a8e8c(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int aiStack_30 [3];
  
  iVar11 = *(int *)(param_1 + 0x18);
  if (param_2 == 0) {
    if ((*(byte *)(iVar11 + 0x1c0) & 9) != 1) {
      iVar5 = 1;
      aiStack_30[0] = *(int *)(param_1 + 0x208);
      goto LAB_0c2a8eb4;
    }
    aiStack_30[0] = *(int *)(param_1 + 0x208);
    if ((int)((uint)*(byte *)(param_1 + 0x65b) << 0x1e) < 0) {
      iVar5 = 2;
      aiStack_30[1] = *(undefined4 *)(param_1 + 0x454);
      goto LAB_0c2a8eb4;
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
  iVar5 = 1;
LAB_0c2a8eb4:
  piVar8 = aiStack_30;
  piVar6 = piVar8 + iVar5;
  do {
    for (piVar7 = (int *)*piVar8; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
      while (iVar5 = FUN_0ca4edf8(*piVar7,0x3a), iVar5 != 0) {
        uVar4 = (uint)*(byte *)(iVar5 + 1);
        iVar10 = *piVar7;
        pbVar9 = (byte *)(iVar5 + 1);
        if (uVar4 == 0) goto LAB_0c2a8f3c;
        do {
          if ((uVar4 != 0x20) && (4 < uVar4 - 9)) {
            uVar2 = func_0x0c5975d8(pbVar9);
            iVar5 = iVar5 - iVar10;
            goto LAB_0c2a8ee0;
          }
          pbVar9 = pbVar9 + 1;
          uVar4 = (uint)*pbVar9;
        } while (uVar4 != 0);
        piVar7 = (int *)piVar7[1];
        if (piVar7 == (int *)0x0) goto LAB_0c2a8f74;
      }
      iVar3 = FUN_0ca4edf8(*piVar7,0x3b);
      if (iVar3 != 0) {
        iVar10 = *piVar7;
        pbVar9 = (byte *)(iVar3 + 1);
        iVar5 = iVar3 - iVar10;
        bVar1 = *(byte *)(iVar3 + 1);
        while (uVar4 = (uint)bVar1, uVar4 != 0) {
          if ((uVar4 != 0x20) && (4 < uVar4 - 9)) goto LAB_0c2a8f3c;
          pbVar9 = pbVar9 + 1;
          bVar1 = *pbVar9;
        }
        pbVar9 = (byte *)0x2ccef414;
        uVar2 = 0;
LAB_0c2a8ee0:
        if ((*(int *)(param_1 + 0xcbc) == 0) || (iVar5 != 5)) {
          if (*(char *)(param_1 + 0xcde) == '\x02') {
            if (iVar5 == 0xd) {
              iVar3 = FUN_0c2be474(iVar10,0x2cbe6224,0xd);
              if (iVar3 == 0) {
                if (*(char *)(param_1 + 0xcde) != '\x03') goto LAB_0c2a8f2c;
                iVar3 = FUN_0c2be474(iVar10,0x2cbe6224,0xd);
                if (iVar3 == 0) goto LAB_0c2a8ffa;
              }
              goto LAB_0c2a8f3c;
            }
LAB_0c2a8efa:
            if (((int)((uint)*(byte *)(iVar11 + 0x1c2) << 0x1f) < 0) && (iVar5 == 0xf)) {
              iVar3 = FUN_0c2be474(iVar10,0x2cbe7d3c,0xf);
            }
            else {
              if ((*(int *)(param_1 + 0xcc8) == 0) || (iVar5 != 0xb)) goto LAB_0c2a8f14;
              iVar3 = FUN_0c2be474(iVar10,0x2cbe7d4c,0xb);
            }
          }
          else {
            if ((*(char *)(param_1 + 0xcde) != '\x03') || (iVar5 != 0xd)) goto LAB_0c2a8efa;
            iVar3 = FUN_0c2be474(iVar10,0x2cbe6224,0xd);
            if (iVar3 != 0) goto LAB_0c2a8f3c;
LAB_0c2a8ffa:
            bVar1 = *(byte *)(iVar11 + 0x311);
            if (-1 < (int)((uint)*(byte *)(iVar11 + 0x1c2) << 0x1f)) goto LAB_0c2a8f2c;
LAB_0c2a8f18:
            if ((bVar1 < 0x14) || (iVar5 != 0x12)) {
              if (iVar5 == 0xe) {
                iVar3 = FUN_0c2be474(iVar10,0x2cbea604,0xe);
              }
              else {
                if (iVar5 != 7) goto LAB_0c2a8f2c;
                iVar3 = FUN_0c2be474(iVar10,0x2cbe8d6c,7);
              }
              if (iVar3 == 0) goto LAB_0c2a8f2c;
              iVar3 = FUN_0c2c73b4(param_1);
            }
            else {
              iVar3 = FUN_0c2be474(iVar10,0x2cbe7d58,0x12);
            }
          }
          if (iVar3 != 0) goto LAB_0c2a8f3c;
        }
        else {
          iVar3 = FUN_0c2be474(iVar10,0x2cbea5fc,5);
          if (iVar3 != 0) goto LAB_0c2a8f3c;
          if ((*(char *)(param_1 + 0xcde) == '\x02') && (*(int *)(param_1 + 0xcc8) != 0)) {
LAB_0c2a8f14:
            bVar1 = *(byte *)(iVar11 + 0x311);
            goto LAB_0c2a8f18;
          }
        }
LAB_0c2a8f2c:
        iVar5 = FUN_0c29e584(param_3,iVar10,iVar5,pbVar9,uVar2);
        if (iVar5 != 0) {
          return iVar5;
        }
      }
LAB_0c2a8f3c:
    }
LAB_0c2a8f74:
    piVar8 = piVar8 + 1;
    if (piVar6 == piVar8) {
      return 0;
    }
  } while( true );
}


