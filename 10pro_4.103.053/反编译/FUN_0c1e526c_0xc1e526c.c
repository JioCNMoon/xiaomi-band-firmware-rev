// FUN_0c1e526c @ 0xc1e526c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1e526c(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  byte *pbVar11;
  undefined1 uStack_49;
  undefined1 auStack_48 [32];
  uint uStack_28;
  
  if (param_1 != 0) {
    return;
  }
  pbVar11 = *(byte **)(param_2 + 6);
  uVar8 = (uint)pbVar11[1];
  uVar9 = (uint)*pbVar11;
  uVar1 = *param_2;
  FUN_0ca4ef40(6,0,0x2cbcf204,0x2cbcb8a4,0x2cbcefec,0x2cd79118,uVar9,uVar8);
  bVar7 = *pbVar11;
  if (bVar7 == 7) {
    if (pbVar11[1] != 0) goto LAB_0c1e52c0;
    iVar5 = FUN_0c1e4670(pbVar11);
    if (iVar5 != 0) {
      return;
    }
    bVar7 = *pbVar11;
  }
  if (bVar7 == 2) {
    bVar7 = pbVar11[1];
    if (bVar7 == 0) {
      FUN_0ca4ef40(6,0,0x2cbcf224,0x2cbcb8a4,0x2cbcefec,0x2cd79104,uVar9,uVar8);
      bVar7 = pbVar11[1];
    }
    if (bVar7 == 0xd) {
      FUN_0ca4ef40(6,0,0x2cbcf244,0x2cbcb8a4,0x2cbcefec,0x2cd79104,uVar9,uVar8);
      FUN_0c1e4200(0);
      iVar5 = FUN_0c1daf38();
      if (iVar5 == 0) {
        return;
      }
      if (iRam200fe388 == 0) {
        iRam200fe388 = FUN_0ca57fd4(0x60);
        if (iRam200fe388 == 0) {
          FUN_0ca3dfe4(0x2cbcf264,0xb3,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar4 = FUN_0c1d9534();
        FUN_0c2809d0(uVar4,iRam200fe388);
      }
      FUN_0c280bc0(iRam200fe388,0xc1e478d,5000,0,0,0);
      return;
    }
    if (iRam200fe388 != 0) {
      FUN_0ca4ef40(6,0,0x2cbce57c,0x2cbcb8a4,0x2cbcefec,0x2cd790d4,uVar9,uVar8);
      FUN_0c280a18(iRam200fe388);
      FUN_0c278508(iRam200fe388,0xc1e47e1);
      iRam200fe388 = 0;
      FUN_0c1deba4(1,1,0x2cbcf298);
    }
    bVar7 = *pbVar11;
  }
  if (bVar7 == 8) {
    bVar7 = pbVar11[1];
    if (bVar7 == 1) {
      FUN_0ca4ef40(6,0,0x2cbcf2a8,0x2cbcb8a4,0x2cbcefec,0x2cd79104,uVar1,uVar8);
      bVar7 = pbVar11[1];
    }
    if (bVar7 == 2) {
      FUN_0ca4ef40(6,0,0x2cbcf2d4,0x2cbcb8a4,0x2cbcefec,0x2cd79104,uVar1,uVar8);
    }
  }
LAB_0c1e52c0:
  if (*(short *)pbVar11 == 0x1f01) {
    uVar4 = *(undefined4 *)(pbVar11 + 0x10);
    FUN_0ca4ef40(6,0,0x2cbcf300,0x2cbcb8a4,0x2cbcefec,0x2cd79104,uVar4,uVar8);
    FUN_0c54c84c(0x2cbcc124,uVar4);
    FUN_0c54c278();
  }
  pbVar3 = (byte *)0x2cd7912c;
  uVar9 = 0;
  bVar7 = bRam2cd7912c;
  do {
    if ((bVar7 == *pbVar11) && (*(int *)(pbVar3 + 4) != 0)) {
      puVar6 = (undefined4 *)(*(int *)(pbVar3 + 4) + -4);
      do {
        puVar6 = puVar6 + 1;
        puVar10 = (ushort *)*puVar6;
        if (puVar10 == (ushort *)0x0) goto joined_r0x0c1e530a;
      } while (*puVar10 != (ushort)pbVar11[1]);
      uVar9 = (uint)(byte)puVar10[1];
    }
joined_r0x0c1e530a:
    if (pbVar3 == (byte *)0x2cd791c4) {
      if (uVar9 == 0) {
        uStack_49 = 1;
        uVar2 = FUN_0caaa94c(*pbVar11,pbVar11[1],&uStack_49,auStack_48,0x20);
        FUN_0cab3534(uVar1,auStack_48,uVar2,0,0);
      }
      else {
        if (((int)(uVar9 << 0x1c) < 0) && (*pbVar11 == 2)) {
          bVar7 = pbVar11[1];
          if (bVar7 == 0x43) {
            FUN_0c1e8e24(pbVar11[0x10]);
          }
          else if (bVar7 < 0x44) {
            if ((bVar7 == 7) || (bVar7 == 8)) {
              FUN_0c1dcba8(10,*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
            }
            else if (bVar7 == 3) {
              if (*(short *)(pbVar11 + 2) != 100) {
                FUN_0c1e6778(pbVar11 + 0x10);
              }
              uVar4 = FUN_0ca4fa14(0);
              FUN_0ca46938(auStack_48,0x20,0x2ccb3144,uVar4);
              uVar4 = FUN_0c1d9534();
              FUN_0c281b38(uVar4,0x2cbcf324,auStack_48,0xc1e4dc9,0);
            }
          }
          else if (bVar7 == 0x5c) {
            bVar7 = pbVar11[0x10];
            FUN_0ca4ef40(6,0,0x2cbcf338,0x2cbcb8a4,0x2cbcefec,0x2cd790a0,bVar7,uVar8);
            iVar5 = FUN_0c54c84c(0x2cbcf34c,bVar7);
            if (iVar5 == 0) {
              FUN_0c54c278();
              if (bVar7 != 0) {
                bVar7 = 1;
              }
              FUN_0c1e4200(bVar7);
            }
            else {
              FUN_0ca4ef40(3,0,0x2cbcd57c,0x2cbcb8a4,0x2cbcefec,0x2cd790a0,0x2cbcf34c);
            }
          }
          else if (bVar7 == 0x6b) {
            FUN_0ca4ef40(6,0,0x2cbcf094,0x2cbcb8a4,0x2cbcefec,0x2cd790c8,
                         *(undefined4 *)(pbVar11 + 0x10),uVar8);
            uVar4 = FUN_0c1d9c60();
            FUN_0c34ae0c(uVar4,*(undefined4 *)(pbVar11 + 0x10));
            FUN_0c54c4dc(0x2cbcd434,*(undefined4 *)(pbVar11 + 0x10));
            FUN_0c54c278();
          }
        }
        if ((uVar9 & 0x11) != 0) {
          if (*(short *)pbVar11 == 0x202) {
            FUN_0ca4ef40(6,0,0x2cbcf364,0x2cbcb8a4,0x2cbcefec,0x2cd79118,uVar1,uVar8);
          }
          FUN_0c1dcba8(10,*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
        }
        if ((int)(uVar9 << 0x1e) < 0) {
          FUN_0c1dcbd8(10,*(undefined4 *)(param_2 + 2),param_2[4],uVar1);
        }
        if ((int)(uVar9 << 0x1d) < 0) {
          uStack_28 = (uint)(ushort)param_2[4];
          FUN_0c912d04(uRam200fe080,2,10,*(undefined4 *)(param_2 + 2));
          return;
        }
      }
      return;
    }
    pbVar3 = pbVar3 + 8;
    bVar7 = *pbVar3;
  } while( true );
}


