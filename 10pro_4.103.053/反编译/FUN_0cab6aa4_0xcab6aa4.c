// FUN_0cab6aa4 @ 0xcab6aa4  (thumb)

void FUN_0cab6aa4(int *param_1,short *param_2,int param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 uVar9;
  byte bVar10;
  short sVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ushort *puVar16;
  undefined1 uStack_f3;
  undefined2 uStack_f2;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined2 auStack_e4 [6];
  int iStack_d8;
  uint uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  byte abStack_a8 [16];
  undefined1 auStack_98 [48];
  undefined1 auStack_68 [68];
  
  iVar13 = *param_1;
  uVar2 = FUN_0caab7bc();
  if (param_3 == 0x11) {
    iVar4 = FUN_0caab688(param_1);
    if (iVar4 == 0) {
      uVar3 = FUN_0caab688(param_1);
      switch(uVar3) {
      case 0:
      case 1:
        FUN_0caab76c(iVar13,15000);
        if (*param_2 == 0xb) {
          param_1[8] = *(int *)(param_2 + 8);
          uVar12 = (ushort)*(byte *)(param_2 + 10);
          if (*(byte *)(param_2 + 10) != 0) {
            uVar12 = param_2[0xb];
          }
        }
        else {
          uVar12 = 0;
          param_1[8] = 0;
        }
        *(ushort *)(param_1 + 9) = uVar12;
        FUN_0caab6f4(param_1,1);
        break;
      default:
        goto FUN_0cab6af8;
      case 3:
        goto FUN_0cab707c;
      case 4:
      case 5:
        goto FUN_0cab701a;
      case 6:
        goto FUN_0cab7066;
      }
code_r0x0cab70c6:
      if (*param_2 != 0xb) {
        uVar5 = FUN_0caaf2b4(0x2cd0a010);
        if (3 < uVar5) {
          FUN_0c1e805c(0x2cd0a2d0);
        }
        if ((int)((uint)bRam200cebe3 << 0x1d) < 0) {
          uVar9 = 4;
        }
        else {
          uVar9 = 2;
        }
        *(undefined1 *)(iVar13 + 0x11c) = uVar9;
        goto code_r0x0caab6f4;
      }
      iVar4 = *(int *)(param_2 + 6);
      if (iVar4 != 0) {
        auStack_e4[0] = 0x40;
        uVar5 = FUN_0c1e7640(0x2cbcff78,auStack_68,auStack_e4);
        if (uVar5 == 0) {
          uStack_d4 = uVar5;
          FUN_0c1e81f8(&uStack_d4);
          FUN_0c1e8224(uStack_d4,auStack_68,auStack_e4[0]);
          FUN_0c1e8234(uStack_d4,abStack_a8);
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd094d8,abStack_a8,0x10);
          }
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          iVar4 = iVar4 + 2;
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd094e4,iVar4,0x10);
          }
          iVar4 = FUN_0ca4ed90(abStack_a8,iVar4,0x10);
          if (iVar4 != 0) {
            iVar4 = FUN_0caaf2b4(0x2cd0a010);
            if (iVar4 != 0) {
              FUN_0c1e805c(0x2cd0a2f4);
            }
            uStack_f3 = 9;
            FUN_0caaac50(uVar2,0x11,3,&uStack_f3);
            *(undefined1 *)(param_1 + 8) = 5;
            goto LAB_0cab703e;
          }
        }
      }
      uVar5 = (uint)bRam200cebe3;
      if ((char)param_2[4] == '\0') {
        if ((int)(uVar5 << 0x1d) < 0) {
          bVar10 = (uVar5 == 4) << 2;
        }
        else {
          bVar10 = bRam200cebe3;
          if (uVar5 != 0) goto code_r0x0cab7644;
        }
      }
      else {
        if (-1 < (int)(uVar5 << 0x1e)) {
code_r0x0cab7644:
          iVar4 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd0a334,(char)param_2[4],bRam200cebe3);
          }
          uStack_f3 = 3;
          FUN_0caaac50(uVar2,0x11,3,&uStack_f3);
          *(undefined1 *)(param_1 + 8) = 8;
          goto LAB_0cab703e;
        }
        bVar10 = 2;
      }
      *(byte *)(iVar13 + 0x11c) = bVar10;
      uVar5 = FUN_0caaf2b4(0x2cd0a010);
      if (3 < uVar5) {
        if ((char)param_2[4] == '\0') {
          uVar2 = 0x2cbbcec4;
        }
        else {
          uVar2 = 0x2cbbcebc;
        }
        FUN_0c1e805c(0x2cd0a39c,uVar2);
      }
code_r0x0caab6f4:
      FUN_0caab5e0(param_1,2);
      if (((*(ushort *)(param_1[0x33] + 0x10) & 0xf) != 5) && ((code *)param_1[0x1c] != (code *)0x0)
         ) {
        uVar1 = *(undefined2 *)(param_1[0x33] + 0xe);
        *(undefined1 *)(param_1 + 7) = 0xd;
                    /* WARNING: Could not recover jumptable at 0x0caab716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)param_1[0x1c])(uVar1,param_1 + 7);
        return;
      }
      return;
    }
    if (*param_2 == 0xb) {
      param_1[8] = *(int *)(param_2 + 8);
      uVar12 = (ushort)*(byte *)(param_2 + 10);
      if (*(byte *)(param_2 + 10) != 0) {
        uVar12 = param_2[0xb];
      }
    }
    else {
      uVar12 = 0;
      param_1[8] = 0;
    }
    *(ushort *)(param_1 + 9) = uVar12;
    FUN_0caab6f4(param_1,2);
    FUN_0caab6bc(param_1);
    if (*(int *)(iVar13 + 0x118) != 0) {
      FUN_0c914ef4();
      *(undefined4 *)(iVar13 + 0x118) = 0;
    }
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0a2a4);
      uVar3 = FUN_0caab688(param_1);
      switch(uVar3) {
      case 0:
      case 1:
        goto FUN_0cab7100;
      default:
        goto FUN_0cab6af8;
      case 3:
        goto FUN_0cab707c;
      case 4:
      case 5:
        goto FUN_0cab701a;
      case 6:
        goto FUN_0cab7066;
      }
    }
    uVar3 = FUN_0caab688(param_1);
    switch(uVar3) {
    case 0:
    case 1:
FUN_0cab7100:
      FUN_0caab76c(iVar13,15000);
      goto code_r0x0cab70c6;
    default:
      goto FUN_0cab6af8;
    case 3:
FUN_0cab707c:
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a3d8,param_3,0x12);
      }
      break;
    case 4:
    case 5:
      goto FUN_0cab701a;
    case 6:
FUN_0cab7066:
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a3d8,param_3,0x19);
      }
    }
    goto LAB_0cab7026;
  }
  uVar3 = FUN_0caab688(param_1);
  switch(uVar3) {
  case 0:
  case 1:
    if (8 < param_3 - 0x11U) {
      return;
    }
    iVar13 = FUN_0caaf2b4(0x2cd0a010);
    if (iVar13 != 0) {
      FUN_0c1e805c(0x2cd0a3d8,param_3,0x11);
    }
    uStack_f3 = 8;
    FUN_0caaac50(uVar2,param_3,3,&uStack_f3);
    return;
  default:
    goto FUN_0cab6af8;
  case 3:
    if (param_3 != 0x12) goto FUN_0cab707c;
    sVar11 = *param_2;
    if (sVar11 == 0x11) {
      bVar10 = *(byte *)(iVar13 + 0x11c);
      if ((bVar10 & 0xfb) == 0) {
        FUN_0caab76c(iVar13,10000);
        iVar4 = func_0x0cbbb1f8(*(undefined4 *)(param_2 + 4));
        iVar4 = FUN_0c914ed4(iVar4 + 1);
        *(int *)(iVar13 + 0x118) = iVar4;
        if (iVar4 != 0) {
          func_0x0cbbb0c0(iVar4,*(undefined4 *)(param_2 + 4));
          iRam2013b07c = FUN_0c1e8138();
          FUN_0c1e79f8(bVar10 & 0xfb,auStack_68,iVar13 + 0x38);
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            iVar4 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd0a274,0x2cd09864,iVar4 - iRam2013b07c);
          }
          iRam2013b07c = FUN_0c1e8138();
          FUN_0c1e7a98(0,auStack_68,*(int *)(param_2 + 6) + 2,iVar13 + 0x78);
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            iVar4 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd0a274,0x2cd09874,iVar4 - iRam2013b07c);
          }
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd0987c,iVar13 + 0x78,0x20);
          }
          FUN_0caab5e0(param_1,5);
          if (bRam200cebe3 == 0) {
            FUN_0cab68f8(uVar2);
            return;
          }
          FUN_0caab6f4(param_1,0xb);
          return;
        }
        iVar4 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0a410);
        }
        uStack_f3 = 100;
        FUN_0caaac50(uVar2,0x12,3,&uStack_f3);
        *(undefined1 *)(param_1 + 8) = 8;
        goto LAB_0cab703e;
      }
      func_0x0cbbb510(auStack_68,0,0x40);
      uStack_d4 = CONCAT31(uStack_d4._1_3_,0x40);
      FUN_0caab76c(iVar13,15000);
      iVar4 = func_0x0cbbb1f8(*(undefined4 *)(param_2 + 4));
      iVar4 = FUN_0c914ed4(iVar4 + 1);
      *(int *)(iVar13 + 0x118) = iVar4;
      if (iVar4 == 0) {
        iVar4 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0a410);
        }
      }
      else {
        func_0x0cbbb0c0(iVar4,*(undefined4 *)(param_2 + 4));
        piVar6 = (int *)FUN_0caab1c0();
        if (piVar6 != (int *)0x0) {
          iRam2013b07c = FUN_0c1e8138();
          FUN_0c1e79f8(0,abStack_a8,iVar13 + 0x38);
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            iVar4 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd0a274,0x2cd09864,iVar4 - iRam2013b07c);
          }
          iRam2013b07c = FUN_0c1e8138();
          iVar4 = iVar13 + 0x78;
          FUN_0c1e7a98(0,abStack_a8,*(int *)(param_2 + 6) + 2,iVar4);
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            iVar14 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd0a274,0x2cd09874,iVar14 - iRam2013b07c);
          }
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd0987c,iVar4,0x20);
          }
          FUN_0c1e804c(auStack_68,&uStack_d4);
          uVar5 = uStack_d4 & 0xff;
          if (uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          iVar14 = FUN_0c914ed4(uVar5 + 0x10 & 0xff);
          if (iVar14 != 0) {
            iRam2013b07c = FUN_0c1e8138();
            iVar15 = iVar13 + 0x18;
            FUN_0c1e7860(iVar15,0x10);
            func_0x0cbbb388(iVar14,iVar15,0x10);
            func_0x0cbbb388(iVar14 + 0x10,auStack_68,uStack_d4 & 0xff);
            FUN_0c1e7ba4(iVar4,0x20,iVar14,(uStack_d4 & 0xff) + 0x10,iVar14);
            uVar5 = FUN_0caaf2b4(0x2cd0a010);
            if (4 < uVar5) {
              iVar4 = FUN_0c1e8138();
              FUN_0c1e805c(0x2cd0a274,0x2cd06004,iVar4 - iRam2013b07c);
            }
            uVar5 = FUN_0caaf2b4(0x2cd0a010);
            if (4 < uVar5) {
              FUN_0c1e8080(0x2cd097e8,iVar15,0x10);
            }
            uVar5 = FUN_0caaf2b4(0x2cd0a010);
            if (4 < uVar5) {
              FUN_0c1e8080(0x2cd05ff4,auStack_68,uStack_d4 & 0xff);
            }
            uVar5 = FUN_0caaf2b4(0x2cd0a010);
            if (4 < uVar5) {
              FUN_0c1e8080(0x2cd060c0,iVar14,0x20);
            }
            func_0x0cbbb388(*piVar6 + 2,iVar13 + 0x38,0x40);
            func_0x0cbbb388(piVar6[1] + 2,iVar15,0x10);
            func_0x0cbbb388(piVar6[2] + 2,iVar14,0x20);
            FUN_0caaac50(uVar2,0x12,0x12,piVar6);
            FUN_0caab220(piVar6);
            FUN_0c914ef4(iVar14);
            FUN_0caab5e0(param_1,4);
            return;
          }
          iVar4 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd0a448);
          }
          uStack_f3 = 100;
          FUN_0caaac50(uVar2,0x12,3,&uStack_f3);
          FUN_0caab220(piVar6);
          break;
        }
        iVar4 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0a230);
        }
      }
      uStack_f3 = 100;
      FUN_0caaac50(uVar2,0x12,3,&uStack_f3);
    }
    else {
code_r0x0cab6af2:
      if (sVar11 != 3) {
        return;
      }
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a478,(char)param_2[4]);
      }
    }
    break;
  case 4:
  case 5:
    if (param_3 == 0x12) {
      if (((*(byte *)(iVar13 + 0x11c) & 0xfb) != 0) || (*param_2 != 3)) goto FUN_0cab701a;
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a478,(char)param_2[4]);
      }
      if ((char)param_2[4] != '\x06') break;
      uVar5 = FUN_0caaf2b4(0x2cd0a010);
      if (3 < uVar5) {
        FUN_0c1e805c(0x2cd0a4a4);
      }
      *(undefined1 *)(param_1 + 8) = 2;
    }
    else if (param_3 == 0x13) {
      sVar11 = *param_2;
      if (sVar11 != 0x13) goto code_r0x0cab6af2;
      FUN_0caab76c(iVar13,15000);
      func_0x0cbbb388(iVar13 + 0x28,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4)
                     );
      if ((*(byte *)(iVar13 + 0x11c) & 0xfb) != 0) {
        func_0x0cbbb510(auStack_68,0,0x40);
        abStack_a8[0] = 0x40;
        FUN_0c1e804c(auStack_68,abStack_a8);
        bVar10 = abStack_a8[0];
        if (abStack_a8[0] < 0x10) {
          bVar10 = 0x10;
        }
        iVar4 = FUN_0c914ed4(bVar10 + 0x10);
        if (iVar4 == 0) {
          iVar4 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar4 != 0) {
            FUN_0c1e805c(0x2cd0a448);
          }
          uStack_f3 = 100;
          FUN_0caaac50(uVar2,0x13,3,&uStack_f3);
        }
        else {
          iRam2013b07c = FUN_0c1e8138();
          func_0x0cbbb388(iVar4,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
          func_0x0cbbb388(iVar4 + 0x10,auStack_68,abStack_a8[0]);
          FUN_0c1e7ba4(iVar13 + 0x78,0x20,iVar4,abStack_a8[0] + 0x10,iVar4);
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            iVar14 = FUN_0c1e8138();
            FUN_0c1e805c(0x2cd0a274,0x2cd06004,iVar14 - iRam2013b07c);
          }
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd09c08,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4)
                        );
          }
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd05ff4,auStack_68,abStack_a8[0]);
          }
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd060c0,iVar4,0x20);
          }
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (4 < uVar5) {
            FUN_0c1e8080(0x2cd060a0,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6)
                        );
          }
          iVar14 = FUN_0ca4ed90(iVar4,*(undefined2 **)(param_2 + 6) + 1,
                                **(undefined2 **)(param_2 + 6));
          if (iVar14 == 0) {
            FUN_0c914ef4(iVar4);
            goto LAB_0cab734c;
          }
          iVar14 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar14 != 0) {
            FUN_0c1e805c(0x2cd0a4d0);
          }
          uStack_f3 = 7;
          FUN_0caaac50(uVar2,0x13,3,&uStack_f3);
          FUN_0c914ef4(iVar4);
        }
        break;
      }
      iRam2013b07c = FUN_0c1e8138();
      func_0x0cbbb388(auStack_68,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
      FUN_0c1e7ba4(iVar13 + 0x78,0x20,auStack_68,0x10,auStack_68);
      uVar5 = FUN_0caaf2b4(0x2cd0a010);
      if (4 < uVar5) {
        iVar4 = FUN_0c1e8138();
        FUN_0c1e805c(0x2cd0a274,0x2cd06004,iVar4 - iRam2013b07c);
      }
      uVar5 = FUN_0caaf2b4(0x2cd0a010);
      if (4 < uVar5) {
        FUN_0c1e8080(0x2cd09c08,*(undefined2 **)(param_2 + 4) + 1,**(undefined2 **)(param_2 + 4));
      }
      uVar5 = FUN_0caaf2b4(0x2cd0a010);
      if (4 < uVar5) {
        FUN_0c1e8080(0x2cd060c0,auStack_68,0x20);
      }
      uVar5 = FUN_0caaf2b4(0x2cd0a010);
      if (4 < uVar5) {
        FUN_0c1e8080(0x2cd060a0,*(undefined2 **)(param_2 + 6) + 1,**(undefined2 **)(param_2 + 6));
      }
      iVar4 = FUN_0ca4ed90(auStack_68,*(undefined2 **)(param_2 + 6) + 1,
                           **(undefined2 **)(param_2 + 6));
      if (iVar4 == 0) {
LAB_0cab734c:
        puVar7 = (undefined1 *)FUN_0caab254();
        *puVar7 = 1;
        FUN_0caaac50(uVar2,0x13,0x14,puVar7);
        FUN_0caab25c(puVar7);
        FUN_0caab5e0(param_1,6);
        return;
      }
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a4d0);
      }
      uStack_f3 = 7;
      FUN_0caaac50(uVar2,0x13,3,&uStack_f3);
      *(undefined1 *)(param_1 + 8) = 8;
    }
    else {
FUN_0cab701a:
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a3d8,param_3,0x13);
      }
LAB_0cab7026:
      uStack_f3 = 8;
      FUN_0caaac50(uVar2,param_3,3,&uStack_f3);
      *(undefined1 *)(param_1 + 8) = 8;
    }
    goto LAB_0cab703e;
  case 6:
    if (param_3 != 0x19) goto FUN_0cab7066;
    sVar11 = *param_2;
    if (sVar11 != 0x1d) goto code_r0x0cab6af2;
    uStack_d4 = uRam2ce46cc4;
    uStack_d0 = uRam2ce46cc8;
    iStack_cc = iRam2ce46ccc;
    iStack_c8 = iRam2ce46cd0;
    uStack_c4 = uRam2ce46cd4;
    uStack_c0 = uRam2ce46cd8;
    uStack_bc = uRam2ce46cdc;
    uStack_b8 = uRam2ce46ce0;
    uStack_b4 = uRam2ce46ce4;
    uStack_b0 = uRam2ce46ce8;
    uStack_ac = uRam2ce46cec;
    func_0x0cbbb510(abStack_a8,0,0x40);
    uStack_f2 = 0x40;
    FUN_0caab76c(iVar13,15000);
    iRam2013b07c = FUN_0c1e8138();
    func_0x0cbbb388(abStack_a8,iVar13 + 0x28,0x10);
    func_0x0cbbb388(auStack_98,iVar13 + 0x18,0x10);
    uVar1 = func_0x0cbbb1f8(0x2cd09894);
    iVar4 = iVar13 + 0x98;
    FUN_0c1e7b60(iVar13 + 0x78,0x20,abStack_a8,0x20,0x2cd09894,uVar1,iVar4,0x40);
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    if (4 < uVar5) {
      iVar14 = FUN_0c1e8138();
      FUN_0c1e805c(0x2cd0a274,0x2cc13fbc,iVar14 - iRam2013b07c);
    }
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    if (4 < uVar5) {
      FUN_0c1e8080(0x2cd0a500,iVar4,0x10);
    }
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    iVar14 = iVar13 + 0xa8;
    if (4 < uVar5) {
      FUN_0c1e8080(0x2cd0a520,iVar14,0x10);
    }
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    if (4 < uVar5) {
      FUN_0c1e8080(0x2cd098c4,iVar13 + 0xc0,0x10);
    }
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    if (4 < uVar5) {
      FUN_0c1e805c(0x2cd0a540,*(undefined4 *)(iVar13 + 0xb8));
    }
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    if (4 < uVar5) {
      FUN_0c1e805c(0x2cd0a578,*(undefined4 *)(iVar13 + 0xbc));
    }
    iRam2013b07c = FUN_0c1e8138();
    uStack_f0 = uRam2cd09ea8;
    uStack_ec = uRam2cd09eac;
    uStack_e8 = uRam2cd09eb0;
    puVar16 = *(ushort **)(param_2 + 4) + 1;
    iVar15 = **(ushort **)(param_2 + 4) - 4;
    iVar15 = FUN_0c1e7c80(iVar14,&uStack_f0,0xc,0x2cd09cc4,9,puVar16,iVar15,puVar16,
                          iVar15 + (int)puVar16,4);
    uVar5 = FUN_0caaf2b4(0x2cd0a010);
    if (4 < uVar5) {
      iVar8 = FUN_0c1e8138();
      FUN_0c1e805c(0x2cd0a274,0x2cd09cd0,iVar8 - iRam2013b07c);
    }
    if (iVar15 == 0) {
      iRam2013b07c = FUN_0c1e8138();
      FUN_0caa8730(auStack_e4,*(ushort **)(param_2 + 4) + 1,**(ushort **)(param_2 + 4) - 4);
      iVar15 = FUN_0caa9494(auStack_e4,0x2ce394d4,&uStack_d4);
      uVar5 = FUN_0caaf2b4(0x2cd0a010);
      if (4 < uVar5) {
        iVar8 = FUN_0c1e8138();
        FUN_0c1e805c(0x2cd0a274,0x2cd06154,iVar8 - iRam2013b07c);
      }
      if (iVar15 != 0) {
        uVar5 = FUN_0caaf2b4(0x2cd0a010);
        if (3 < uVar5) {
          FUN_0c1e805c(0x2cd0a648,0x2ce46c78,uStack_d4);
        }
        uVar5 = FUN_0caaf2b4(0x2cd0a010);
        if (3 < uVar5) {
          FUN_0c1e805c(0x2cd0a670,0x2ce46c78,iStack_c8);
        }
        param_1[9] = iStack_cc;
        *(undefined1 *)(param_1 + 8) = (undefined1)uStack_d0;
        param_1[10] = iStack_c8;
        uVar5 = uStack_bc & 0xff;
        param_1[0xb] = *(int *)(iVar13 + 0x118);
        if (uVar5 != 0) {
          uVar5 = (int)&uStack_bc + 1;
        }
        param_1[0xc] = uVar5;
        uVar5 = uStack_b4 >> 8 & 0xff;
        if (uVar5 != 0) {
          uVar5 = (int)&uStack_b4 + 2;
        }
        param_1[0xd] = uVar5;
        uVar5 = uStack_c4 & 0xff;
        if ((uStack_c4 & 0xff) != 0) {
          uVar5 = uStack_c0;
        }
        param_1[0xe] = uVar5;
        FUN_0caab750(param_1);
        FUN_0caab6f4(param_1,0xc);
        iVar15 = FUN_0c1e7640(0x2cbcff78,auStack_68,&uStack_f2);
        uVar5 = uStack_d4;
        if (iVar15 == 2) {
          uVar1 = func_0x0cbbb1f8(uStack_d4);
          iVar15 = FUN_0c1e76d4(0x2cbcff78,uVar5,uVar1);
          if (iVar15 != 0) {
            iVar4 = FUN_0caaf2b4(0x2cd0a010);
            if (iVar4 != 0) {
              FUN_0c1e805c(0x2cd0a69c,iVar15);
            }
            FUN_0caa95fc(0x2ce395c0,&uStack_d4);
            uStack_f3 = 100;
            FUN_0caaac50(uVar2,0x19,3,&uStack_f3);
            break;
          }
        }
        iVar15 = FUN_0cab8e2c(*(undefined4 *)(iVar13 + 0x118),iVar13 + 0xc0);
        if (iVar15 == 0) {
          FUN_0caa95fc(0x2ce394d4,&uStack_d4);
          FUN_0c914ef4(*(undefined4 *)(iVar13 + 0x118));
          *(undefined4 *)(iVar13 + 0x118) = 0;
          uStack_f3 = 0;
          FUN_0caaac50(uVar2,0x19,3,&uStack_f3);
          FUN_0caab6f4(param_1,3);
          func_0x0cbbb388(iVar13 + 0xd8,iVar4,0x10);
          func_0x0cbbb388(iVar13 + 0xe8,iVar14,0x10);
          *(undefined4 *)(iVar13 + 0xfc) = *(undefined4 *)(iVar13 + 0xbc);
          *(undefined4 *)(iVar13 + 0xf8) = *(undefined4 *)(iVar13 + 0xb8);
          FUN_0caaef08(param_1 + 0x1f,iVar13 + 0xd8);
          FUN_0caab740(param_1,1);
          FUN_0caab6bc(param_1);
          FUN_0caab584(param_1,0);
          uVar5 = FUN_0caaf2b4(0x2cd0a010);
          if (uVar5 < 3) {
            return;
          }
          FUN_0c1e805c(0x2cd0a718);
          return;
        }
        iVar4 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0a6d4,iVar15);
        }
        FUN_0caa95fc(0x2ce394d4,&uStack_d4);
        uStack_f3 = 100;
        FUN_0caaac50(uVar2,0x19,3,&uStack_f3);
        FUN_0c914ef4(*(undefined4 *)(iVar13 + 0x118));
        *(undefined4 *)(iVar13 + 0x118) = 0;
        break;
      }
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        if (iStack_d8 == 0) {
          iStack_d8 = 0x2cbccee8;
        }
        FUN_0c1e805c(0x2cd0a608,iStack_d8);
      }
    }
    else {
      iVar4 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar4 != 0) {
        FUN_0c1e805c(0x2cd0a5b0,iVar15);
      }
    }
    uStack_f3 = 3;
    FUN_0caaac50(uVar2,0x19,3,&uStack_f3);
  }
  *(undefined1 *)(param_1 + 8) = 8;
LAB_0cab703e:
  FUN_0caab6f4(param_1,4);
  FUN_0caab6bc(param_1);
  if (*(int *)(iVar13 + 0x118) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(iVar13 + 0x118) = 0;
    return;
  }
FUN_0cab6af8:
  return;
}


