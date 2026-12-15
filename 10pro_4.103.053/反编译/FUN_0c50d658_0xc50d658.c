// FUN_0c50d658 @ 0xc50d658  (thumb)

undefined4 FUN_0c50d658(int param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  FUN_0c4e9434(&uStack_2c,*(undefined4 *)(param_1 + 0x20));
  bVar7 = *param_3;
  if ((bVar7 & 1) == 0) {
    uVar4 = (uint)(bVar7 >> 1);
    uVar8 = uStack_2c & 1;
    if ((uStack_2c & 1) != 0) goto LAB_0c50d682;
    pbVar1 = param_3 + 1;
    if (uVar4 == (byte)uStack_2c >> 1) {
      iVar3 = (int)&uStack_2c + 1;
      if (uVar4 == 0) goto LAB_0c50d730;
LAB_0c50d6e2:
      pbVar1 = param_3 + 1;
      pbVar5 = (byte *)(iVar3 + -1);
      pbVar6 = param_3;
      do {
        pbVar6 = pbVar6 + 1;
        pbVar5 = pbVar5 + 1;
        if (*pbVar6 != *pbVar5) {
          if (uVar8 == 0) goto LAB_0c50d7d0;
          uVar8 = 0;
          goto LAB_0c50d70e;
        }
      } while (pbVar1 + (uVar4 - (int)pbVar6) + -1 != (byte *)0x0);
      if (uVar8 == 0) goto LAB_0c50d730;
LAB_0c50d70e:
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
      bVar7 = *param_3 & 1;
      goto joined_r0x0c50d726;
    }
LAB_0c50d7d0:
    param_3 = param_3 + 1;
  }
  else {
    uVar4 = *(uint *)(param_3 + 4);
    if ((uStack_2c & 1) == 0) {
      if (uVar4 == (byte)uStack_2c >> 1) {
        uVar2 = *(undefined4 *)(param_3 + 8);
        iVar3 = (int)&uStack_2c + 1;
        bVar7 = (byte)uStack_2c;
LAB_0c50d7a2:
        iVar3 = FUN_0ca4ed90(uVar2,iVar3);
        uVar8 = (uint)(iVar3 == 0);
        if ((bVar7 & 1) != 0) goto LAB_0c50d70e;
        bVar7 = 1;
joined_r0x0c50d726:
        if (uVar8 != 0) goto joined_r0x0c50d7f6;
        goto LAB_0c50d6a0;
      }
    }
    else {
LAB_0c50d682:
      if (uStack_28 == uVar4) {
        if ((bVar7 & 1) != 0) {
          uVar2 = *(undefined4 *)(param_3 + 8);
          iVar3 = iStack_24;
          goto LAB_0c50d7a2;
        }
        uVar8 = 1;
        iVar3 = iStack_24;
        if (uVar4 != 0) goto LAB_0c50d6e2;
        FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
        bVar7 = *param_3 & 1;
joined_r0x0c50d7f6:
        if (bVar7 == 0) {
          pbVar1 = param_3 + 1;
        }
        else {
          pbVar1 = *(byte **)(param_3 + 8);
        }
LAB_0c50d730:
        if ((int)((uint)param_3[0xc] << 0x1f) < 0) {
          pbVar6 = *(byte **)(param_3 + 0x14);
        }
        else {
          pbVar6 = param_3 + 0xd;
        }
        if ((int)((uint)param_3[0x18] << 0x1f) < 0) {
          pbVar5 = *(byte **)(param_3 + 0x20);
        }
        else {
          pbVar5 = param_3 + 0x19;
        }
        FUN_0ca4ef40(6,0,0x2cc274f0,0x2cc22110,0x1a3,pbVar1,pbVar6,pbVar5);
        if ((int)((uint)param_3[0xc] << 0x1f) < 0) {
          uVar8 = *(uint *)(param_3 + 0x10);
        }
        else {
          uVar8 = (uint)(param_3[0xc] >> 1);
        }
        if (uVar8 != 0) {
          iVar3 = FUN_0c4ea1f0(*(undefined4 *)(param_1 + 0x20),param_2,param_3 + 0xc);
          if (iVar3 == 0) {
            if ((int)((uint)param_3[0xc] << 0x1f) < 0) {
              param_3 = *(byte **)(param_3 + 0x14);
            }
            else {
              param_3 = param_3 + 0xd;
            }
            FUN_0ca4ef40(3,0,0x2cc27518,0x2cc22110,0x1a6,param_3,pbVar6,pbVar5);
            return 0;
          }
          return 1;
        }
        if ((int)((uint)param_3[0x18] << 0x1f) < 0) {
          uVar8 = *(uint *)(param_3 + 0x1c);
        }
        else {
          uVar8 = (uint)(param_3[0x18] >> 1);
        }
        if (uVar8 == 1) {
          iVar3 = FUN_0c9c2e88(param_3 + 0x18,0,0xffffffff,0x2cbef188,1);
          if (iVar3 == 0) {
            uVar2 = *(undefined4 *)(param_1 + 0x20);
            FUN_0c4ea18c(&uStack_2c,uVar2);
            iVar3 = FUN_0c4ea1f0(uVar2,param_2,&uStack_2c);
            if ((int)(uStack_2c << 0x1f) < 0) {
              FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
            }
            if (iVar3 != 0) {
              return 1;
            }
            FUN_0c4ea18c(&uStack_2c,*(undefined4 *)(param_1 + 0x20));
            iVar3 = iStack_24;
            if (-1 < (int)(uStack_2c << 0x1f)) {
              iVar3 = (int)&uStack_2c + 1;
            }
            FUN_0ca4ef40(3,0,0x2cc27540,0x2cc22110,0x1ac,iVar3);
            if (-1 < (int)(uStack_2c << 0x1f)) {
              return 0;
            }
            FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
            return 0;
          }
          if ((int)((uint)param_3[0x18] << 0x1f) < 0) {
            uVar8 = *(uint *)(param_3 + 0x1c);
          }
          else {
            uVar8 = (uint)(param_3[0x18] >> 1);
          }
        }
        if (uVar8 == 0) {
          FUN_0ca4ef40(3,0,0x2cc275ac,0x2cc22110,0x1b5,pbVar1,pbVar6,pbVar5);
          return 0;
        }
        iVar3 = FUN_0c4ea314(*(undefined4 *)(param_1 + 0x20),param_2,param_3 + 0x18);
        if (iVar3 == 0) {
          if ((int)((uint)param_3[0x18] << 0x1f) < 0) {
            param_3 = *(byte **)(param_3 + 0x20);
          }
          else {
            param_3 = param_3 + 0x19;
          }
          FUN_0ca4ef40(3,0,0x2cc2757c,0x2cc22110,0x1b1,param_3,pbVar6,pbVar5);
          return 0;
        }
        return 1;
      }
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
      bVar7 = *param_3 & 1;
LAB_0c50d6a0:
      if (bVar7 == 0) goto LAB_0c50d7d0;
    }
    param_3 = *(byte **)(param_3 + 8);
  }
  FUN_0ca4ef40(3,0,0x2cc274c4,0x2cc22110,0x19f,param_3);
  return 0;
}


