// FUN_0c8298c8 @ 0xc8298c8  (thumb)

undefined4 FUN_0c8298c8(undefined4 param_1,undefined4 *param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  piVar1 = (int *)ps_record_2(1,0x74);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccb1c4c,0x2ccb1358,0x2cdecfbc);
    return 0;
  }
  if (1 < *(byte *)(param_3 + 2) - 3) goto LAB_0c8299f4;
  puVar2 = (undefined4 *)ps_record_2(1,0x14);
  puVar2[1] = param_2[1];
  iVar3 = iRam20115744;
  puVar2[2] = param_2[2];
  uVar7 = *param_2;
  piVar1[10] = (int)puVar2;
  *puVar2 = uVar7;
  puVar2[3] = param_2[3];
  puVar2[4] = param_2[4];
  if (iVar3 == 0) {
    uVar7 = 0x2ccb1a98;
LAB_0c8299d0:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecfa4,uVar7);
  }
  else {
    if (iRam2011571c == 0) {
      uVar7 = 0x2cc685e0;
      goto LAB_0c8299d0;
    }
    iVar3 = (**(code **)(iRam2011571c + 0xb0))(iRam2011571c,iVar3,param_1,*param_3);
    if (iVar3 != 0) {
      piVar1[0xb] = iVar3;
      FUN_0c8295c4(param_1,*param_2,*param_3);
      iVar9 = iRam20115744;
      if (*(char *)(iVar3 + 8) == '\x03') {
        uVar5 = *(uint *)(iRam2011574c + 0x6c);
        uVar4 = (uint)*(ushort *)(iVar3 + 0xc);
        if (uVar5 != 0) goto LAB_0c82996e;
        iVar11 = *param_3;
LAB_0c829992:
        iVar3 = *(int *)(iVar3 + 0x10);
        piVar1[8] = iVar11;
        piVar1[9] = uVar4;
        piVar1[7] = iVar3;
        *(undefined1 *)(piVar1 + 6) = 1;
      }
      else {
        uVar4 = *(uint *)(*(int *)(iVar3 + 0x10) + piVar1[4] * 4);
        uVar5 = *(uint *)(iRam2011574c + 0x6c);
        if (uVar5 == 0) {
          iVar11 = *param_3;
        }
        else {
LAB_0c82996e:
          iVar11 = *param_3;
          uVar10 = 0;
          iVar6 = *(int *)(iRam2011574c + 0x70);
          do {
            uVar10 = uVar10 + 1;
            if (iVar11 == *(int *)(iVar6 + 8)) {
              uVar4 = *(uint *)(iVar6 + 0xc);
            }
            iVar6 = iVar6 + 0x10;
          } while (uVar10 < uVar5);
          if (*(char *)(iVar3 + 8) == '\x03') goto LAB_0c829992;
        }
        piVar1[4] = (uint)*(byte *)(param_2 + 4);
        piVar1[9] = uVar4;
        piVar1[8] = iVar11;
        *(undefined1 *)(piVar1 + 6) = 0;
        piVar1[7] = 0;
        if (iVar9 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecfa4,0x2ccb1a98);
          piVar1[0xb] = 0;
        }
        else if (iRam2011571c == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdecfa4,0x2cc685e0);
          piVar1[0xb] = 0;
        }
        else {
          iVar3 = (**(code **)(iRam2011571c + 0xb0))(iRam2011571c,iVar9,param_1,iVar11);
          piVar1[0xb] = iVar3;
          if (iVar3 != 0) {
            if ((char)piVar1[6] == '\0') {
              iVar9 = *(int *)(iVar3 + 0xc);
              piVar1[5] = iVar9;
              if (iVar9 == 0) {
                iVar3 = 0;
              }
              else {
                piVar8 = (int *)(*(int *)(iVar3 + 0x10) + -4);
                iVar3 = 0;
                do {
                  piVar8 = piVar8 + 1;
                  if (piVar1[9] == *piVar8) goto LAB_0c829a8e;
                  iVar3 = iVar3 + 1;
                } while (iVar9 != iVar3);
                iVar3 = 0;
              }
LAB_0c829a8e:
              piVar1[4] = iVar3;
            }
            FUN_0ca4ef40(6,0,0x2ccb1cd0,0x2ccb1358,0x2cdecf68,*(undefined4 *)piVar1[10]);
            FUN_0c8295c4(param_1,*(undefined4 *)piVar1[10],piVar1[8],piVar1 + 2);
            iVar11 = piVar1[8];
            uVar4 = piVar1[9];
            iVar3 = piVar1[7];
            goto LAB_0c8299a0;
          }
        }
        FUN_0ca4ef40(3,0,0x2ccb1ca0,0x2ccb1358,0x2cdecf68,param_1);
        iVar11 = piVar1[8];
        uVar4 = piVar1[9];
        iVar3 = piVar1[7];
      }
LAB_0c8299a0:
      FUN_0ca4ef40(6,0,0x2ccb1cf0,0x2ccb1358,0x2cdecfbc,iVar11,uVar4,iVar3);
      piVar8 = *(int **)(param_4 + 4);
      *piVar1 = param_4;
      piVar1[1] = (int)piVar8;
      *piVar8 = (int)piVar1;
      *(int **)(param_4 + 4) = piVar1;
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccb1c74,0x2ccb1358,0x2cdecfbc);
LAB_0c8299f4:
  FUN_0ca57f88(piVar1);
  return 0;
}


