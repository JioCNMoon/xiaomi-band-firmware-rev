// FUN_0c918f14 @ 0xc918f14  (thumb)

undefined4
FUN_0c918f14(int param_1,int param_2,uint param_3,uint param_4,undefined1 *param_5,byte *param_6)

{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  byte bVar13;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar8 = 0;
  *param_6 = 0;
  if (param_2 < 1) {
    uVar11 = 0;
    uVar10 = 0;
    param_3 = 0;
  }
  else if (param_3 == 0) {
    uVar10 = 0;
    uVar11 = 0;
  }
  else {
    bVar1 = false;
    iVar5 = 0;
    uVar11 = 0;
    uVar10 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    iStack_2c = 0;
    bVar2 = false;
    do {
      puVar12 = (uint *)(param_1 + iStack_2c);
      if (puVar12 == (uint *)0x0) {
        iVar7 = iStack_2c + 0x1c;
      }
      else {
        if ((char)puVar12[2] < '\0') {
          if (((byte)puVar12[2] & 0x7f) < 0x22) {
            bVar2 = true;
          }
        }
        else {
          *(int *)(param_6 + (uint)*param_6 * 4 + 0x194) =
               *(int *)(param_6 + (uint)*param_6 * 4 + 0x194) + *(int *)((int)puVar12 + 9);
          bVar2 = false;
        }
        uVar4 = 0;
        puVar3 = puVar12;
        iStack_2c = iVar5;
        while( true ) {
          uVar9 = uStack_30 + uVar4;
          if ((*puVar12 <= uVar4) || (param_3 <= uVar8)) break;
          uVar6 = (uint)(byte)puVar3[7];
          if (uVar10 < uVar6) {
            uVar10 = uVar6;
            uVar11 = uVar9;
          }
          param_5[uVar8 + 1] = (byte)puVar3[7];
          if (((bVar1) || (uVar9 == param_4 * (uVar9 / param_4))) &&
             (uVar8 = uVar8 + 1 & 0xff, param_3 <= uVar8)) {
            bVar1 = true;
            uVar8 = param_3 - 1 & 0xff;
          }
          uVar4 = uVar4 + 1;
          iStack_2c = iStack_2c + (uint)*(byte *)((int)puVar3 + 0x1d);
          if (uVar6 != 0) {
            uStack_38 = uStack_38 + uVar6;
            uStack_34 = uStack_34 + 1;
          }
          puVar3 = puVar3 + 1;
        }
        iVar7 = (0x1c - param_1) + (int)puVar3;
        iVar5 = iStack_2c;
        uStack_30 = uVar9;
        if (bVar2) {
          bVar13 = *param_6;
          uVar4 = (uint)bVar13;
          if (uVar4 < 100) {
            if ((puVar12[2] & 0x7f) == 2) {
              iVar5 = 0;
            }
            else {
              iVar5 = uVar4 + 1;
            }
            *(int *)(param_6 + uVar4 * 4 + 4) = iVar5;
            if ((char)puVar12[2] < '\0') {
              *(int *)(param_6 + uVar4 * 4 + 0x194) =
                   *(int *)(param_6 + uVar4 * 4 + 0x194) + *(int *)((int)puVar12 + 9);
            }
            if (uStack_34 != 0) {
              uStack_34 = uStack_38 / uStack_34;
            }
            *(int *)(param_6 + uVar4 * 4 + 0x4b4) = iStack_2c;
            *(uint *)(param_6 + uVar4 * 4 + 0x644) = uStack_34;
            *(undefined4 *)(param_6 + uVar4 * 4 + 0x324) = *(undefined4 *)((int)puVar12 + 0x13);
            *(float *)(param_6 + uVar4 * 4 + 0x7d4) = (float)*(byte *)((int)puVar12 + 0x1b);
            if (uVar4 < 0x14) {
              FUN_0ca4ef40(6,0,0x2ccdbc34,0x2cbe45d0,0x2ce08234,uVar4,
                           *(undefined4 *)((int)puVar12 + 0x13),*(undefined4 *)((int)puVar12 + 9),
                           *(undefined1 *)((int)puVar12 + 0x1b));
              bVar13 = *param_6;
            }
            uStack_38 = 0;
            uStack_34 = 0;
            *param_6 = bVar13 + 1;
            iVar5 = 0;
          }
        }
      }
      iStack_2c = iVar7;
    } while ((iStack_2c < param_2) && (uVar8 < param_3));
    if (!bVar1) {
      param_3 = uVar8;
    }
  }
  *param_5 = (char)param_3;
  FUN_0c923278(param_5,param_4,uVar11,uVar10);
  return 0;
}


