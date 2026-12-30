// FUN_0c2190a8 @ 0xc2190a8  (thumb)

undefined4 FUN_0c2190a8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  code **unaff_r5;
  int iVar9;
  code *pcVar10;
  undefined4 uVar11;
  int iStack_98;
  int *piStack_94;
  undefined4 *puStack_8c;
  code *apcStack_88 [4];
  code *apcStack_78 [17];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  uStack_8 = param_3;
  uStack_c = param_2;
  puStack_8c = &uStack_c;
  piStack_94 = param_1;
  iVar9 = 0;
code_r0x0c2190c0:
  iVar8 = iVar9;
  puVar2 = puStack_8c;
  piVar1 = piStack_94;
  uVar5 = *puStack_8c;
  puStack_8c = puStack_8c + 1;
  switch(uVar5) {
  case 0:
    if (iVar8 < 4) {
      uVar5 = puVar2[1];
      puStack_8c = puVar2 + 2;
      pcVar6 = (code *)piStack_94[3];
      pcVar7 = (code *)piStack_94[4];
      if (pcVar7 == (code *)0x0) {
        pcVar7 = (code *)&UNK_0c2d7d7d;
      }
      apcStack_88[iVar8 * 5] = (code *)0x0;
      apcStack_88[iVar8 * 5 + 1] = (code *)0x0;
      apcStack_88[iVar8 * 5 + 2] = (code *)0x0;
      apcStack_78[iVar8 * 5 + -1] = pcVar6;
      apcStack_78[iVar8 * 5] = pcVar7;
      iVar4 = FUN_0c218594(apcStack_88 + iVar8 * 5,uVar5);
joined_r0x0c2191e8:
      unaff_r5 = apcStack_88;
      iVar9 = iVar8 + 1;
      if (iVar4 != 0) {
        unaff_r5 = apcStack_88;
        iVar8 = iVar8 + 1;
        if (iVar8 < 1) {
          return 0xffffffff;
        }
        goto code_r0x0c2191f0;
      }
      goto code_r0x0c2190c0;
    }
code_r0x0c219332:
    FUN_0c124180(0x2cb3dc8c,0x4f2,0);
    break;
  case 1:
    if (iVar8 < 4) {
      uVar5 = puVar2[1];
      puStack_8c = puVar2 + 2;
      pcVar6 = (code *)piStack_94[3];
      pcVar7 = (code *)piStack_94[4];
      if (pcVar7 == (code *)0x0) {
        pcVar7 = (code *)&UNK_0c2d7d7d;
      }
      apcStack_88[iVar8 * 5] = (code *)0x0;
      apcStack_88[iVar8 * 5 + 1] = (code *)0x0;
      apcStack_88[iVar8 * 5 + 2] = (code *)0x0;
      apcStack_78[iVar8 * 5 + -1] = pcVar6;
      apcStack_78[iVar8 * 5] = pcVar7;
      iVar4 = FUN_0c218708(apcStack_88 + iVar8 * 5,uVar5);
      goto joined_r0x0c2191e8;
    }
    goto code_r0x0c21936e;
  case 2:
    if (iVar8 < 4) {
      uVar5 = puVar2[1];
      puStack_8c = puVar2 + 2;
      pcVar6 = (code *)piStack_94[3];
      pcVar7 = (code *)piStack_94[4];
      if (pcVar7 == (code *)0x0) {
        pcVar7 = (code *)&UNK_0c2d7d7d;
      }
      apcStack_88[iVar8 * 5] = (code *)0x0;
      apcStack_88[iVar8 * 5 + 1] = (code *)0x0;
      apcStack_88[iVar8 * 5 + 2] = (code *)0x0;
      apcStack_78[iVar8 * 5 + -1] = pcVar6;
      apcStack_78[iVar8 * 5] = pcVar7;
      iVar4 = FUN_0c218870(apcStack_88 + iVar8 * 5,uVar5);
      goto joined_r0x0c2191e8;
    }
    break;
  case 3:
  case 4:
  case 5:
    if (iVar8 < 2) goto code_r0x0c21934a;
    if (3 < iVar8) {
      FUN_0c124180(0x2cb3dc8c,0x50c,0);
      goto code_r0x0c219332;
    }
    iVar4 = iVar8 + -2;
    pcVar7 = (code *)piStack_94[4];
    iVar9 = iVar8 + -1;
    if (pcVar7 == (code *)0x0) {
      pcVar7 = (code *)&UNK_0c2d7d7d;
    }
    unaff_r5 = apcStack_88;
    pcVar10 = (code *)piStack_94[3];
    unaff_r5[iVar8 * 5] = (code *)0x0;
    apcStack_88[iVar8 * 5 + 1] = (code *)0x0;
    pcVar6 = apcStack_88[iVar9 * 5];
    apcStack_88[iVar8 * 5 + 2] = (code *)0x0;
    apcStack_78[iVar8 * 5 + -1] = pcVar10;
    apcStack_78[iVar8 * 5] = pcVar7;
    iVar3 = FUN_0c218da8(unaff_r5 + iVar8 * 5,apcStack_88[iVar4 * 5 + 2],apcStack_88[iVar4 * 5],
                         apcStack_88[iVar9 * 5 + 2],pcVar6);
    if (iVar3 != 0) goto code_r0x0c21937a;
    iStack_98 = iVar3;
    (*apcStack_78[iVar4 * 5])(apcStack_78[iVar4 * 5 + -1],apcStack_88[iVar4 * 5 + 2],0);
    (*apcStack_78[iVar9 * 5])(apcStack_78[iVar9 * 5 + -1],apcStack_88[iVar9 * 5 + 2],iStack_98);
    pcVar7 = apcStack_88[iVar8 * 5 + 1];
    pcVar6 = apcStack_88[iVar8 * 5 + 2];
    pcVar10 = apcStack_78[iVar8 * 5 + -1];
    apcStack_88[iVar4 * 5] = apcStack_88[iVar8 * 5];
    apcStack_88[iVar4 * 5 + 1] = pcVar7;
    apcStack_88[iVar4 * 5 + 2] = pcVar6;
    apcStack_78[iVar4 * 5 + -1] = pcVar10;
    unaff_r5 = apcStack_78 + iVar4 * 5;
    *unaff_r5 = apcStack_78[iVar8 * 5];
    goto code_r0x0c2190c0;
  case 6:
    if (0 < iVar8) goto code_r0x0c2192ea;
    goto code_r0x0c219356;
  case 7:
    if (iVar8 == 1) {
      iVar9 = piStack_94[2];
      if (piStack_94[1] < (int)apcStack_88[0]) {
        pcVar7 = (code *)((piStack_94[1] * 3) / 2);
        if ((int)pcVar7 < (int)apcStack_88[0]) {
          pcVar7 = apcStack_88[0];
        }
        iVar9 = (*(code *)piStack_94[4])(piStack_94[3],iVar9,(int)pcVar7 << 2);
        if (iVar9 == 0) {
          uVar5 = 0xffffffff;
          goto code_r0x0c2192ce;
        }
        piVar1[1] = (int)pcVar7;
        piVar1[2] = iVar9;
      }
      uVar5 = 0;
      func_0x0c4c8db0(iVar9,apcStack_88[2],(int)apcStack_88[0] << 2);
      *piVar1 = (int)apcStack_88[0];
code_r0x0c2192ce:
      (*apcStack_78[0])(apcStack_88[3],apcStack_88[2],0);
      return uVar5;
    }
    goto code_r0x0c219362;
  default:
    uVar11 = 0xc219389;
    uVar5 = heapcheck();
    uVar5 = hVJ(uVar5,0x2ccf1d50,0x2ccf1cec,0x21,&iStack_98,uVar11);
    return uVar5;
  }
  FUN_0c124180(0x2cb3dc8c,0x500,0);
code_r0x0c21934a:
  FUN_0c124180(0x2cb3dc8c,0x50b,0);
code_r0x0c219356:
  FUN_0c124180(0x2cb3dc8c,0x51b,0);
code_r0x0c219362:
  FUN_0c124180(0x2cb3dc8c,0x526,0);
code_r0x0c21936e:
  FUN_0c124180(0x2cb3dc8c,0x4f9,0);
code_r0x0c21937a:
  iVar8 = iVar8 + 1;
  goto code_r0x0c2191f0;
code_r0x0c2192ea:
  unaff_r5 = apcStack_88;
  iVar4 = FUN_0c219040(unaff_r5 + (iVar8 + -1) * 5);
  iVar9 = iVar8;
  if (iVar4 != 0) {
code_r0x0c2191f0:
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      (*unaff_r5[4])(unaff_r5[3],unaff_r5[2],0);
      unaff_r5 = unaff_r5 + 5;
    } while (iVar8 != iVar9);
    return 0xffffffff;
  }
  goto code_r0x0c2190c0;
}


