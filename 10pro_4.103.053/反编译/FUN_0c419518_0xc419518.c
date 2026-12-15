// FUN_0c419518 @ 0xc419518  (thumb)

void FUN_0c419518(int param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbStack_80;
  byte *pbStack_7c;
  byte *pbStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  byte bStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  byte *pbStack_40;
  int iStack_3c;
  int iStack_38;
  byte *pbStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  int iStack_24;
  
  iStack_38 = 0;
  pbStack_34 = (byte *)0x0;
  iStack_58 = 0;
  pbStack_40 = (byte *)0x0;
  iStack_3c = 0;
  piStack_48 = (int *)0x0;
  piStack_44 = (int *)0x0;
  uStack_30 = 0;
  uStack_2c = 0x400;
  uStack_54 = 0;
  iStack_50 = 0;
  uVar7 = *(undefined4 *)(param_1 + 0xac);
  bStack_28 = 0;
  iStack_24 = 0;
  uStack_4c = 0;
  piStack_48 = (int *)FUN_0c9c1e5c(0x14);
  if (piStack_48 != (int *)0x0) {
    piStack_48[2] = 0;
    piStack_48[3] = 0;
    *piStack_48 = 0;
    piStack_48[4] = 0;
    piStack_48[1] = 0x10000;
  }
  iStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  pbStack_78 = pbStack_40;
  bStack_60 = 0;
  iStack_5c = 0;
  uStack_64 = 0x100;
  pbStack_80 = param_2;
  pbStack_7c = param_2;
  piStack_44 = piStack_48;
  FUN_0c418fd4(&pbStack_80);
  uVar3 = (uint)*pbStack_80;
  pbVar4 = pbStack_80;
  if (uVar3 == 0) goto LAB_0c419728;
  FUN_0c387590(&pbStack_78,&pbStack_80,&iStack_58);
  if (bStack_60 == 0) {
    FUN_0c418fd4(&pbStack_80);
    bStack_28 = *pbStack_80;
    pbVar4 = pbStack_80;
    if (bStack_28 == 0) {
      iStack_24 = iStack_5c;
      pbVar4 = pbStack_34 + -iStack_38;
      uStack_6c = uStack_70;
      if (pbVar4 == (byte *)0x10) {
        pbVar4 = pbStack_34 + -0x10;
        if (pbVar4 == (byte *)&iStack_58) {
          pbStack_34 = pbVar4;
          FUN_0ca3dfe4(0x2cc09220,0x2f5,0);
          goto LAB_0c41976e;
        }
        iStack_58 = *(int *)pbVar4;
        uStack_54 = *(undefined4 *)(pbStack_34 + -0xc);
        iStack_50 = *(int *)(pbStack_34 + -8);
        uStack_4c = *(uint *)(pbStack_34 + -4);
        pbStack_34[-0xffffffff00000002] = 0;
        pbStack_34[-0xffffffff00000001] = 0;
        pbStack_34 = pbVar4;
        goto LAB_0c4195f8;
      }
      FUN_0ca3dfe4(0x2cc09220,0x872,0);
    }
    bStack_60 = 2;
    iStack_24 = (int)pbVar4 - (int)pbStack_7c;
    uStack_6c = uStack_70;
    bStack_28 = 2;
  }
  else {
    bStack_28 = bStack_60;
    uStack_6c = uStack_70;
    iStack_24 = iStack_5c;
  }
LAB_0c4195f8:
  do {
    iStack_5c = iStack_24;
    FUN_0ca57f88(iStack_38);
    iStack_38 = 0;
    pbStack_34 = (byte *)0x0;
    uStack_30 = 0;
    FUN_0ca57f88(uStack_70);
    if (iStack_74 != 0) {
      FUN_0c9c1eac(iStack_74,1);
    }
    if ((bStack_28 != 0) || (uStack_4c._2_2_ != 3)) {
      FUN_0c45f594(2,0x2cc1c5f4,0x2cc1c5cc);
      piVar6 = piStack_44;
      if (piStack_44 == (int *)0x0) goto LAB_0c419662;
      iVar1 = *piStack_44;
      break;
    }
    FUN_0c4148d0(&pbStack_78,&iStack_58,0x2cc1c5a8);
    pbVar4 = pbStack_78;
    if (uStack_4c._2_2_ == 3) {
      if ((pbStack_78 != (byte *)(iStack_50 + iStack_58 * 0x20)) &&
         (*(short *)(pbStack_78 + 0x1e) == 3)) {
LAB_0c41976e:
        FUN_0c4149b4(param_1,uVar7,2,pbVar4 + 0x10);
      }
      FUN_0c4148d0(&pbStack_78,&iStack_58,0x2cc1c5b0);
      pbVar4 = pbStack_78;
      if (uStack_4c._2_2_ == 3) {
        if ((pbStack_78 != (byte *)(iStack_50 + iStack_58 * 0x20)) &&
           (*(short *)(pbStack_78 + 0x1e) == 3)) {
          FUN_0c4149b4(param_1,uVar7,0,pbStack_78 + 0x10);
        }
        FUN_0c4148d0(&pbStack_78,&iStack_58,0x2cc1c5b8);
        pbVar4 = (byte *)(uStack_4c >> 0x10);
        if (pbVar4 == (byte *)0x3) goto code_r0x0c4196da;
      }
    }
    uVar3 = 0;
    FUN_0ca3dfe4(0x2cc09220,0x43d);
LAB_0c419728:
    bStack_60 = 1;
    iStack_24 = (int)pbVar4 - (int)pbStack_7c;
    bStack_28 = 1;
    uStack_6c = uVar3;
  } while( true );
joined_r0x0c419636:
  if (iVar1 == 0) goto LAB_0c419650;
  if (iVar1 == piVar6[2]) goto LAB_0c41964c;
  iVar1 = *(int *)(iVar1 + 8);
  FUN_0ca57f88();
  *piVar6 = iVar1;
  goto joined_r0x0c419636;
LAB_0c41964c:
  *(undefined4 *)(iVar1 + 4) = 0;
  goto LAB_0c419650;
code_r0x0c4196da:
  if ((pbStack_78 != (byte *)(iStack_50 + iStack_58 * 0x20)) && (*(short *)(pbStack_78 + 0x1e) == 3)
     ) {
    pbVar5 = pbStack_78 + 0x10;
    FUN_0c4148d0(&pbStack_78,pbVar5,0x2cc1c5c0);
    pbVar4 = pbStack_78;
    pbVar2 = (byte *)FUN_0c4152e0(pbVar5);
    if ((pbVar4 != pbVar2) && (*(short *)(pbVar4 + 0x1e) == 3)) {
      FUN_0c414c18(param_1,uVar7,pbVar4 + 0x10);
    }
    FUN_0c4148d0(&pbStack_78,pbVar5,0x2cc1c608);
    pbVar4 = pbStack_78;
    pbVar2 = (byte *)FUN_0c4152e0(pbVar5);
    if ((pbVar4 != pbVar2) && (*(short *)(pbVar4 + 0x1e) == 3)) {
      FUN_0c414cf8(param_1,uVar7,pbVar4 + 0x10);
    }
    FUN_0c4148d0(&pbStack_78,pbVar5,0x2cc1c614);
    FUN_0c4152e0(pbVar5);
    FUN_0c4148d0(&pbStack_78,pbVar5,0x2cc1c620);
    FUN_0c4152e0(pbVar5);
    FUN_0c4148d0(&pbStack_78,pbVar5,0x2cbe381c);
    pbVar4 = pbStack_78;
    pbVar2 = (byte *)FUN_0c4152e0(pbVar5);
    if ((pbVar4 != pbVar2) && (*(short *)(pbVar4 + 0x1e) == 3)) {
      FUN_0c4124c0(param_1,uVar7,pbVar4 + 0x10);
    }
  }
  piVar6 = piStack_44;
  if (piStack_44 == (int *)0x0) goto LAB_0c419662;
  iVar1 = *piStack_44;
  while (iVar1 != 0) {
    if (iVar1 == piVar6[2]) goto LAB_0c41964c;
    iVar1 = *(int *)(iVar1 + 8);
    FUN_0ca57f88();
    *piVar6 = iVar1;
  }
LAB_0c419650:
  if (piVar6[4] != 0) {
    FUN_0c9c1eac(piVar6[4],1);
  }
  FUN_0c9c1eac(piVar6,0x14);
LAB_0c419662:
  FUN_0ca57f88(iStack_38);
  if (iStack_3c != 0) {
    FUN_0c9c1eac(iStack_3c,1);
  }
  return;
}


