// FUN_0c560eec @ 0xc560eec  (thumb)

/* WARNING: Instruction at (ram,0x0c621034) overlaps instruction at (ram,0x0c621032)
    */

void FUN_0c560eec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,uint param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 char param_11)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int unaff_r9;
  uint *puVar17;
  uint *in_lr;
  undefined8 uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*param_1 == 0) || (puVar4 = (uint *)FUN_0c55d2bc(), puVar4 == (uint *)0x0)) {
LAB_0c560f2e:
    return;
  }
  iVar14 = *param_1;
  iVar5 = func_0x0c4c86e0(iVar14,0);
  if (iVar5 != 0) {
    uVar1 = *(undefined1 *)((int)puVar4 + 0xab);
    cVar2 = (char)puVar4[0x2b];
    switch(uVar1) {
    case 0:
      func_0x0c4c7fa0(iVar5,0x2cbd75b4,cVar2,uVar1,param_4);
      break;
    case 1:
      if (cVar2 == '\0') {
        func_0x0c4c7fa0(iVar5,0x2cbd75fc,0,uVar1,param_4);
      }
      else {
        func_0x0c4c7fa0(iVar5,0x2cbd75d8,cVar2,uVar1,param_4);
      }
      break;
    case 2:
      func_0x0c4c7fa0(iVar5,0x2cbd7620,cVar2,uVar1,param_4);
      break;
    case 3:
      func_0x0c4c7fa0(iVar5,0x2cbd7644,cVar2,uVar1,param_4);
    }
  }
  iVar5 = 1;
  do {
    iVar6 = func_0x0c4c86e0(iVar14,iVar5);
    if (iVar6 != 0) {
      switch(*(undefined1 *)((int)puVar4 + iVar5 * 2 + 0xab)) {
      case 0:
        func_0x0c4c7fa0(iVar6,0x2cbd75b4);
        break;
      case 1:
        func_0x0c4c7fa0(iVar6,0x2cbd75d8);
        break;
      case 2:
        func_0x0c4c7fa0(iVar6,0x2cbd7620);
        break;
      case 3:
        func_0x0c4c7fa0(iVar6,0x2cbd7644);
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x2e);
  iVar6 = 0x2cbd7644;
  iVar5 = 0x2e;
  puVar17 = puVar4;
  do {
    iVar7 = func_0x0c4c86e0(iVar14,iVar5);
    if (iVar7 != 0) {
      switch(*(undefined1 *)((int)puVar17 + 0xa9)) {
      case 0:
        func_0x0c4c7fa0(iVar7,0x2cbd75b4);
        break;
      case 1:
        uVar8 = 0x2cbd75d8;
        if (*(char *)((int)puVar17 + 0xaa) != '\0') goto code_r0x0c560fb2;
        func_0x0c4c7fa0(iVar7,0x2cbd75fc);
        break;
      case 2:
        func_0x0c4c7fa0(iVar7,0x2cbd7620);
        break;
      case 3:
        uVar8 = 0x2cbd7644;
code_r0x0c560fb2:
        func_0x0c4c7fa0(iVar7,uVar8);
      }
    }
    iVar5 = iVar5 + 1;
    puVar17 = (uint *)((int)puVar17 + -2);
  } while (iVar5 != 0x5b);
  uVar9 = param_1[3];
  iVar5 = param_1[1];
  uVar16 = (int)puVar4 + uVar9 * 2;
  uVar10 = uVar9;
  if (0 < (int)uVar9) {
    uVar10 = 1;
  }
  bVar3 = *(byte *)(uVar16 + 0xab);
  *(byte *)(param_1 + 2) = bVar3;
  if ((int)uVar9 < 1) {
    uVar10 = (uint)*(byte *)(uVar16 + 0xac);
  }
  *(char *)((int)param_1 + 9) = (char)uVar10;
  if (iVar5 == 0) {
    return;
  }
  uVar8 = 0x5b;
  uVar19 = CONCAT44(iVar14,0x5b);
  uVar9 = (uint)bVar3;
  switch((uint)bVar3) {
  case 0:
    break;
  case 2:
    puVar17 = puVar17 + -(uVar16 >> 0xf);
    bRam2cbd7658 = bVar3;
    if (param_1[5] == 0) goto code_r0x0c620de6;
    goto code_r0x0c620f3c;
  case 3:
    uVar8 = 0x2cbd7630;
    uVar9 = uVar10;
  case 1:
    uVar19 = CONCAT44(0x2cbd7640,uVar8);
    if (uVar9 == 3) goto code_r0x0c6229d0;
    break;
  default:
    goto LAB_0c560f2e;
  }
  do {
    piVar15 = (int *)((ulonglong)uVar19 >> 0x20);
    piVar13 = (int *)uVar19;
    uVar20 = uRam2cbd7630;
    if (cRam2cbd7638 != '\x13') {
      if (*(byte *)(piVar13 + 2) == 3) {
        uVar20 = FUN_0c67de50(*piVar13,piVar13[1]);
      }
      else {
        if ((*(byte *)(piVar13 + 2) & 0xf) != 4) goto code_r0x0c62276c;
        iVar5 = FUN_0c618ea8(*piVar13 + 0x10,&param_9);
        iVar14 = *piVar13;
        if (*(char *)(iVar14 + 4) == '\x04') {
          uVar10 = (uint)*(byte *)(iVar14 + 7);
        }
        else {
          uVar10 = *(uint *)(iVar14 + 0xc);
        }
        if (iVar5 != uVar10 + 1) goto code_r0x0c62276c;
        if (param_11 == '\x03') {
          uVar20 = FUN_0c67de50(param_9,param_10);
        }
        else {
          uVar20 = CONCAT44(param_10,param_9);
        }
      }
    }
    uVar18 = CONCAT44(uRam2cbd7640._4_4_,(int)uRam2cbd7640);
    if (bRam2cbd7648 == 0x13) {
code_r0x0c621052:
      uVar10 = (uint)bRam2cbd7628;
      uVar21 = uRam2cbd7620;
      uVar19 = uVar18;
      if (uVar10 != 0x13) goto code_r0x0c6229b2;
code_r0x0c621064:
      iVar7 = (int)((ulonglong)uVar18 >> 0x20);
      iVar5 = FUN_0c67e37c((int)uVar18,iVar7,0,0);
      iVar14 = unaff_r9;
      if (iVar5 != 0) goto code_r0x0c623a46;
      iVar5 = FUN_0c67e3cc((int)uVar18,iVar7,0,0);
      uVar8 = (undefined4)(uVar21 >> 0x20);
      if (iVar5 == 0) {
        iVar5 = FUN_0c67e390((int)uVar21,uVar8,(int)uVar20,(int)(uVar20 >> 0x20));
        if (iVar5 != 0) {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = FUN_0c67e3cc((int)uVar21,uVar8);
        if (iVar5 != 0) {
          iVar5 = 1;
        }
      }
      if (iVar5 != 0) goto code_r0x0c622984;
      cRam2cbd7638 = '\x13';
      bRam2cbd7648 = 0x13;
      bRam2cbd7628 = 0x13;
      bRam2cbd7658 = 0x13;
      uRam2cbd7620 = uVar21;
      uRam2cbd7630 = uVar20;
      uRam2cbd7650 = uVar21;
      goto code_r0x0c620ec4;
    }
    if (*(byte *)(piVar15 + 2) == 3) {
      uVar18 = FUN_0c67de50(*piVar15,piVar15[1]);
      goto code_r0x0c621052;
    }
    uVar10 = *(byte *)(piVar15 + 2) & 0xf;
    if (uVar10 == 4) {
      uVar9 = FUN_0c618ea8(*piVar15 + 0x10,&param_9);
      uVar18 = CONCAT44(param_10,param_9);
      iVar5 = *piVar15;
      if (*(char *)(iVar5 + 4) == '\x04') {
        uVar10 = (uint)*(byte *)(iVar5 + 7);
      }
      else {
        uVar10 = *(uint *)(iVar5 + 0xc);
      }
      uVar10 = uVar10 + 1;
      if (uVar9 == uVar10) {
        if (param_11 == '\x03') {
          uVar18 = FUN_0c67de50(param_9,param_10);
        }
        goto code_r0x0c621052;
      }
    }
    FUN_0c6120b0(in_lr,piVar15,0x2cb5ed14);
    puVar17 = in_lr;
code_r0x0c6229b2:
    uVar18 = uVar19;
    if (uVar10 == 3) {
      uVar21 = FUN_0c67de50((uint)uRam2cbd7620,uRam2cbd7620._4_4_);
      goto code_r0x0c621064;
    }
    if ((uVar10 & 0xf) == 4) {
      iVar5 = FUN_0c618ea8((uint)uRam2cbd7620 + 0x10,&param_9);
      if (*(char *)((uint)uRam2cbd7620 + 4) == '\x04') {
        uVar10 = (uint)*(byte *)((uint)uRam2cbd7620 + 7);
      }
      else {
        uVar10 = *(uint *)((uint)uRam2cbd7620 + 0xc);
      }
      if (iVar5 == uVar10 + 1) {
        if (param_11 == '\x03') {
          uVar21 = FUN_0c67de50(param_9,param_10);
        }
        else {
          uVar21 = CONCAT44(param_10,param_9);
        }
        goto code_r0x0c621064;
      }
    }
    FUN_0c6120b0(in_lr,0x2cbd7620,0x2cc05720);
    puVar17 = in_lr;
code_r0x0c6229d0:
    iVar7 = uRam2cbd7640._4_4_;
    iVar14 = (int)uRam2cbd7640;
    piVar13 = (int *)uVar19;
  } while (bRam2cbd7648 != 3);
  uVar10 = (uint)uRam2cbd7620;
  uVar21 = uRam2cbd7620 & 0xffffffff;
  uVar9 = uRam2cbd7620._4_4_;
  uVar20 = (ulonglong)uRam2cbd7620._4_4_;
  if ((int)uRam2cbd7640 == 0 && uRam2cbd7640._4_4_ == 0) {
code_r0x0c623a46:
    uVar9 = (uint)uVar20;
    uVar10 = (uint)uVar21;
    FUN_0c611ff0(in_lr,0x2cc05704);
    puVar17 = in_lr;
code_r0x0c623a52:
    uVar19 = FUN_0c67de50(param_9,param_10);
code_r0x0c622a2a:
    iVar5 = FUN_0c67e3cc((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0);
    if (iVar5 == 0) {
      if (iVar7 < (int)(uint)(iVar14 == 0)) {
        iVar11 = -0x80000000;
        uVar12 = 0;
        goto code_r0x0c6238e4;
      }
    }
    else if (-1 < iVar7) {
      iVar11 = 0x7fffffff;
      uVar12 = 0xffffffff;
      goto code_r0x0c622a46;
    }
code_r0x0c622984:
    uVar18 = CONCAT44(uRam2cbd7640._4_4_,(int)uRam2cbd7640);
    puVar17 = puVar17 + (uVar16 >> 0xf) + 1;
  }
  else {
    bRam2cbd7658 = bRam2cbd7648;
    uRam2cbd7650 = uRam2cbd7620;
    if (uRam2cbd7640._4_4_ < 0) {
      iVar5 = FUN_0c620150(piVar13,&param_7,2);
      if (iVar5 == 0) {
code_r0x0c622a1e:
        bVar3 = *(byte *)(piVar13 + 2);
        if (bVar3 == 0x13) {
          uVar19 = *(undefined8 *)piVar13;
        }
        else if (bVar3 == 3) {
          uVar19 = FUN_0c67de50(*piVar13,piVar13[1]);
        }
        else {
          if ((bVar3 & 0xf) != 4) {
code_r0x0c62276c:
            uVar10 = 0x2cc05718;
            FUN_0c6120b0(in_lr,piVar13);
            in_lr[3] = uVar10;
            return;
          }
          iVar5 = FUN_0c618ea8(*piVar13 + 0x10,&param_9);
          uVar19 = CONCAT44(param_10,param_9);
          iVar11 = *piVar13;
          if (*(char *)(iVar11 + 4) == '\x04') {
            uVar12 = (uint)*(byte *)(iVar11 + 7);
          }
          else {
            uVar12 = *(uint *)(iVar11 + 0xc);
          }
          if (iVar5 != uVar12 + 1) goto code_r0x0c62276c;
          if (param_11 == '\x03') goto code_r0x0c623a52;
        }
        goto code_r0x0c622a2a;
      }
      iVar11 = param_8;
      uVar12 = param_7;
      if ((int)((uVar9 - param_8) - (uint)(uVar10 < param_7)) < 0 !=
          (SBORROW4(uVar9,param_8) != SBORROW4(uVar9 - param_8,(uint)(uVar10 < param_7))))
      goto code_r0x0c622984;
code_r0x0c6238e4:
      uRam2cbd7630 = FUN_0c67e7f8(uVar10 - uVar12,(uVar9 - iVar11) - (uint)(uVar10 < uVar12),-iVar14
                                  ,-iVar7 - (uint)(iVar14 != 0));
    }
    else {
      iVar5 = FUN_0c620150(piVar13,&param_7,1);
      if (iVar5 == 0) goto code_r0x0c622a1e;
      iVar11 = param_8;
      uVar12 = param_7;
      if ((int)((param_8 - uVar9) - (uint)(param_7 < uVar10)) < 0 !=
          (SBORROW4(param_8,uVar9) != SBORROW4(param_8 - uVar9,(uint)(param_7 < uVar10))))
      goto code_r0x0c622984;
code_r0x0c622a46:
      uRam2cbd7630 = FUN_0c67e7f8(uVar12 - uVar10,(iVar11 - uVar9) - (uint)(uVar12 < uVar10),iVar14,
                                  iVar7);
    }
    uVar18 = CONCAT44(uRam2cbd7640._4_4_,(int)uRam2cbd7640);
    iVar5 = (int)uRam2cbd7630;
    cRam2cbd7638 = '\x03';
  }
code_r0x0c620ec4:
  uRam2cbd7640 = uVar18;
  if (param_5 != 0) {
code_r0x0c620f3c:
    iVar5 = FUN_0c612150(in_lr,puVar17);
    iVar6 = *param_1 + 0x10;
  }
code_r0x0c620de6:
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((*puVar17 & 0x7f) * 4 + 0x2cd47830))
            (iVar5,iVar6 + ((*puVar17 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


