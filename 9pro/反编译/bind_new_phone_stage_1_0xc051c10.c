// bind_new_phone_stage_1 @ 0xc051c10  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c0d1f7c) overlaps instruction at (ram,0x0c0d1f7a)
    */
/* WARNING: Possible PIC construction at 0x0c0d1ff8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c0d1ffc) */
/* WARNING: Removing unreachable block (ram,0x0c0d2002) */
/* WARNING: Removing unreachable block (ram,0x0c0d200e) */
/* WARNING: Removing unreachable block (ram,0x0c0d2038) */
/* WARNING: Removing unreachable block (ram,0x0c0d2050) */
/* WARNING: Removing unreachable block (ram,0x0c0d2064) */

int * bind_new_phone_stage_1(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;
  int *unaff_r6;
  int *piVar7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  int *piVar8;
  int *unaff_r10;
  int unaff_r11;
  char *pcVar9;
  bool bVar10;
  undefined8 uVar11;
  int *in_stack_00000010;
  undefined *in_stack_00000014;
  int in_stack_00000018;
  int *piStack_160;
  int *piStack_15c;
  int *piStack_158;
  int *piStack_154;
  undefined1 auStack_150 [260];
  uint *puStack_20;
  
  if (param_1 == (int *)0x669) {
    if (*(byte *)((int)param_3 + 1) < 0x28) {
      param_4 = (uint)*(byte *)((int)param_3 + 1) * 0xc + 8;
      goto LAB_0c051d52;
    }
    goto LAB_0c051e14;
  }
  if ((int *)0x669 < param_1) {
    if (param_1 == (int *)0x1340) {
      if (4 < (int)param_2) {
        if (param_2 == (int *)0x5) {
          miwear_crypto_aes_ctr(0x1340,0xc);
        }
        goto LAB_0c051e14;
      }
      if ((int)param_2 < 3) {
        if (1 < (int)param_2 - 1U) goto LAB_0c051e14;
        param_4 = 0x14;
      }
      else {
        param_4 = 0x18;
      }
      goto LAB_0c051d52;
    }
    if (param_1 < (int *)0x1341) {
      if (param_1 == (int *)0x6b2) {
        if (param_2 != (int *)0x1) {
          if (param_2 == (int *)0x2) {
            param_4 = 10;
            goto LAB_0c051d52;
          }
          goto LAB_0c051e14;
        }
      }
      else if (param_1 < (int *)0x6b3) {
        if (param_1 != (int *)0x6b0) {
          if (param_1 < (int *)0x6b1) {
            if (param_1 == (int *)0x686) {
              param_4 = 8;
            }
            else {
              if (param_1 != (int *)0x693) goto LAB_0c051e14;
              param_4 = 0xc;
              param_1 = (int *)0x693;
            }
            goto LAB_0c051d52;
          }
          if (param_1 == (int *)0x6b1) {
            if (param_2 == (int *)0x1) {
              param_4 = 0;
            }
            else {
              if (param_2 != (int *)0x2) goto LAB_0c051e14;
              param_4 = 1;
            }
            param_1 = (int *)0x6b1;
            goto LAB_0c051d52;
          }
          goto LAB_0c051e14;
        }
        if (param_2 != (int *)0x1) {
          if (param_2 == (int *)0x2) {
            param_4 = 4;
            goto LAB_0c051d52;
          }
          goto LAB_0c051e14;
        }
      }
      else {
        if (param_1 != (int *)0xa04) {
          if (param_1 == (int *)0x1320) {
            param_4 = 0x4c;
            goto LAB_0c051d52;
          }
          if (param_1 == (int *)0x914) {
            if (param_2 == (int *)0x2) {
              param_4 = 4;
            }
            else if (param_2 == (int *)0x3) {
              param_4 = 8;
            }
            else {
              if (param_2 != (int *)0x1) goto LAB_0c051e14;
              param_4 = 0;
            }
            param_1 = (int *)0x914;
            goto LAB_0c051d52;
          }
          goto LAB_0c051e14;
        }
        if (param_2 != (int *)0x1) goto LAB_0c051e14;
      }
      goto LAB_0c051fd0;
    }
    if (param_1 == (int *)0x1380) {
      if (param_2 != (int *)0x1) {
        if (param_2 == (int *)0x2) goto LAB_0c051d52;
        goto LAB_0c051e14;
      }
      goto LAB_0c051fd0;
    }
    piVar2 = (int *)((int)param_1 + -0x2103);
    if (0xd < ((uint)piVar2 & 0xffff)) {
LAB_0c051e14:
      piVar2 = (int *)func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcd80);
      return piVar2;
    }
    puVar6 = &UNK_0c051dd0;
    piVar7 = param_3;
    switch(piVar2) {
    case (int *)0x0:
      goto code_r0x0c0d1f4a;
    case (int *)0x1:
    case (int *)0x2:
    case (int *)0x3:
    case (int *)0x7:
    case (int *)0x8:
    case (int *)0x9:
    case (int *)0xa:
    case (int *)0xc:
      goto code_r0x0c0d1c46;
    case (int *)0x4:
      puVar6 = &UNK_0c0d2134;
      goto code_r0x0c0d1f30;
    case (int *)0x5:
      goto code_r0x0c0d1f68;
    case (int *)0x6:
      goto code_r0x0c0d1f86;
    case (int *)0xb:
      goto code_r0x0c0d1f54;
    case (int *)0xd:
      goto code_r0x0c0d1f7a;
    default:
      goto LAB_0c051e14;
    }
  }
  if ((int *)0x617 < param_1) {
    if (param_1 == (int *)0x63e) {
      if (param_2 != (int *)0x1) {
        if (param_2 != (int *)0x2) goto LAB_0c051e14;
        param_4 = (uint)*(byte *)((int)param_3 + 3) * 8 + 4;
        goto LAB_0c051d52;
      }
    }
    else if (param_1 < (int *)0x63f) {
      if (param_1 == (int *)0x624) {
        if (param_2 != (int *)0x1) {
          if (param_2 != (int *)0x2) goto LAB_0c051e14;
          param_4 = 0x24;
          goto LAB_0c051d52;
        }
      }
      else {
        if (param_1 == (int *)0x631) {
          param_4 = 0x20;
          goto LAB_0c051d52;
        }
        if (param_1 != (int *)0x623) goto LAB_0c051e14;
        if (param_2 != (int *)0x1) {
          if (param_2 == (int *)0x2) {
            param_4 = 0x28;
            param_1 = (int *)0x623;
            goto LAB_0c051d52;
          }
          goto LAB_0c051e14;
        }
      }
    }
    else {
      if (param_1 == (int *)0x647) {
        param_4 = 0xc;
        goto LAB_0c051d52;
      }
      if (param_1 != (int *)0x660) goto LAB_0c051e14;
      if (param_2 != (int *)0x1) {
        if (param_2 == (int *)0x2) {
          param_4 = 0x28;
          goto LAB_0c051d52;
        }
        goto LAB_0c051e14;
      }
    }
LAB_0c051fd0:
    param_4 = 0;
LAB_0c051d52:
    piVar2 = (int *)miwear_crypto_aes_ctr(param_1,param_4);
    return piVar2;
  }
  if (param_1 < (int *)0x600) {
    if (param_1 != (int *)0x110) {
      if (param_1 == (int *)0x241) {
        param_4 = 0x10;
        goto LAB_0c051d52;
      }
      goto LAB_0c051e14;
    }
    goto LAB_0c051fd0;
  }
  piVar2 = param_1 + -0x180;
  puVar6 = &UNK_0c051c5c;
  piVar7 = param_1;
  switch(piVar2) {
  case (int *)0x0:
    break;
  case (int *)0x1:
code_r0x0c0d1e88:
    piVar7 = piVar2;
    if (-1 < (int)param_1) {
code_r0x0c0d1e8c:
      if (unaff_r10 != (int *)0x2) goto code_r0x0c0d1f0e;
      iVar5 = func_0x0c434c78(unaff_r9[1],0x2c63aeb9);
      if (iVar5 != 0) {
        param_4 = 0x2c63aeca;
        param_1 = (int *)unaff_r9[1];
        goto code_r0x0c0d1efe;
      }
      func_0x0c461838(piVar2,&stack0xfffffff4);
      unaff_r10 = (int *)0x0;
      goto code_r0x0c0d1eaa;
    }
    break;
  case (int *)0x2:
    if ((0x16 < (int)piVar2) ||
       (iVar5 = func_0x0c2fe248(0x2c63af8d,0x1ff), piVar7 = piVar2, -1 < iVar5)) {
      iVar5 = func_0x0c06e7a6(0x2c63aea9,0);
      if (iVar5 < 0) {
        param_1 = (int *)func_0x0c2fe248(0x2c63aea9,0x1ff);
        goto code_r0x0c0d1e88;
      }
      goto code_r0x0c0d1e8c;
    }
    break;
  case (int *)0x3:
  case (int *)0x5:
  case (int *)0x6:
  case (int *)0x7:
  case (int *)0xa:
  case (int *)0xb:
  case (int *)0xc:
  case (int *)0xd:
  case (int *)0xe:
  case (int *)0xf:
  case (int *)0x10:
  case (int *)0x12:
  case (int *)0x13:
  case (int *)0x14:
  case (int *)0x15:
  case (int *)0x16:
code_r0x0c0d1c46:
    goto code_r0x0c0d1c48;
  case (int *)0x4:
    param_2 = param_1;
code_r0x0c0d1efe:
    iVar5 = func_0x0c434c78(param_1,param_4);
    if (iVar5 == 0) goto code_r0x0c0d1f04;
    goto code_r0x0c0d1f0e;
  case (int *)0x8:
    goto code_r0x0c0d1ef4;
  case (int *)0x9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (int *)0x11:
code_r0x0c0d1f04:
    func_0x0c461838(piVar2,&stack0xfffffff4);
code_r0x0c0d1f0e:
    iVar5 = func_0x0c071170(0x1000);
    *param_2 = iVar5;
    piVar7 = piVar2;
    if (iVar5 != 0) {
      uVar11 = func_0x0c2fe30c(0x2c63aee6,0x616,0x1a4);
      puVar6 = (undefined *)((ulonglong)uVar11 >> 0x20);
      param_1 = (int *)uVar11;
      unaff_r9 = param_1;
      if (-1 < (int)param_1) {
code_r0x0c0d1f30:
        uRam200ba27c = func_0x0c2fe1f4(param_1,puVar6,0,0);
        puVar6 = (undefined *)0x1;
        unaff_r10 = (int *)0x200ba27c;
        piVar7 = unaff_r6;
        in_stack_00000010 = piVar2;
code_r0x0c0d1f4a:
        param_1 = unaff_r9;
        in_stack_00000014 = puVar6;
        unaff_r9 = param_1;
        if ((piVar7 != (int *)0x0) && (*param_3 != 0)) {
code_r0x0c0d1f54:
          unaff_r11 = func_0x0c2ff0fc(param_1);
          func_0x0c2ffe20(unaff_r9);
          if (unaff_r11 < 0) {
code_r0x0c0d1f68:
            func_0x0c2fdba4(unaff_r9);
            goto code_r0x0c0d1f6e;
          }
code_r0x0c0d1f7a:
          param_1 = (int *)*param_3;
          *unaff_r10 = *unaff_r10 + unaff_r11;
code_r0x0c0d1f86:
          func_0x0c070790(param_1);
          *param_3 = 0;
        }
        do {
          do {
            if (cRam200ba443 != '\0') goto code_r0x0c0d1f68;
            if (cRam200ba0a0 != '\0') {
              cRam200ba0a0 = cRam200ba443;
              while (iVar5 = func_0x0c2ff458(piVar2,*param_2,0x1000), 0 < iVar5) {
                iVar5 = func_0x0c2ff0fc(unaff_r9,*param_2);
                if (iVar5 < 0) goto code_r0x0c0d1f68;
                *unaff_r10 = *unaff_r10 + iVar5;
              }
              func_0x0c2ffe20(unaff_r9);
            }
            iVar5 = func_0x0c2fe34c(&stack0x00000010,1,0xffffffff);
          } while ((iVar5 < 0) || (-1 < in_stack_00000018 << 0x1f));
          while (iVar5 = func_0x0c2ff458(piVar2,*param_2,0x1000), 0 < iVar5) {
            iVar5 = func_0x0c2ff0fc(unaff_r9,*param_2);
            if (iVar5 < 0) goto code_r0x0c0d1f68;
            *unaff_r10 = *unaff_r10 + iVar5;
          }
          func_0x0c2ffe20(unaff_r9);
        } while (*unaff_r10 < 0x200001);
        func_0x0c2fdba4(unaff_r9);
        puStack_20 = (uint *)&stack0xfffffff8;
        param_3 = (int *)*param_2;
        puVar6 = (undefined *)0x1000;
        param_4 = 0x2c63af09;
        param_1 = (int *)0x2c63af8d;
code_r0x0c0d1c48:
        *puStack_20 = 0;
        puStack_20[1] = 0;
        uVar11 = func_0x0c064138();
        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
        iVar5 = (int)uVar11;
        if (iVar5 == 0) {
          piVar7 = (int *)0xffffffff;
        }
        else {
          piVar2 = (int *)0x0;
          piStack_160 = (int *)0xffffffff;
          piStack_15c = (int *)0xffffffff;
          piVar7 = piVar2;
          piVar8 = piVar2;
code_r0x0c0d1d52:
          pcVar4 = (char *)func_0x0c064198(iVar5,iVar3);
          if (pcVar4 != (char *)0x0) {
            pcVar9 = pcVar4 + 1;
            uVar11 = func_0x0c434c78(pcVar9,0x2c62b00f);
            iVar3 = (int)((ulonglong)uVar11 >> 0x20);
            if ((int)uVar11 != 0) {
              uVar11 = func_0x0c434c78(pcVar9,0x2c6f6a08);
              iVar3 = (int)((ulonglong)uVar11 >> 0x20);
              if (((int)uVar11 != 0) && (*pcVar4 == '\b')) {
                iVar3 = func_0x0c06683a(pcVar9,param_4);
                if (iVar3 == 0) {
                  uVar11 = func_0x0c06683a(pcVar9,0x2c77f65b);
                  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
                  if ((int)uVar11 == 0) goto code_r0x0c0d1d52;
                }
                iVar3 = func_0x0c06683a(pcVar9,0x2c63aef0);
                if (iVar3 == 0) {
                  func_0x0c4349c0(auStack_150,0,0x100);
                  func_0x0c434888(param_1);
                  func_0x0c068350(auStack_150,0x100);
                  iVar3 = func_0x0c0674b4(auStack_150,0x2c63ae9c,&piStack_158);
                  piVar1 = piStack_154;
                  if (iVar3 != 1) {
                    bVar10 = (int *)0xfffffffe < piVar2;
                    piVar2 = (int *)((int)piVar2 + 1);
                    piVar8 = (int *)((int)piVar8 + (uint)bVar10);
                    piVar7 = (int *)0xa;
                    func_0x0c0675c0(param_3,auStack_150,puVar6);
                    goto code_r0x0c0d1d76;
                  }
                  if (piStack_154 < piStack_160 ||
                      (uint)((int)piStack_160 - (int)piStack_154) <
                      (uint)(piStack_158 <= piStack_15c)) {
                    piStack_15c = piStack_158;
                    func_0x0c0675c0(param_3,auStack_150,puVar6,piStack_158,pcVar9);
                    piStack_160 = piVar1;
                  }
                  iVar3 = (int)piVar8 + (-(uint)(piStack_158 > piVar2) - (int)piStack_154);
                  if (piVar8 <= piStack_154 &&
                      (uint)(piStack_158 <= piVar2) <= (uint)((int)piVar8 - (int)piStack_154)) {
                    piVar8 = piStack_154;
                    piVar2 = piStack_158;
                  }
                  piVar7 = (int *)((int)piVar7 + 1);
                }
              }
            }
            goto code_r0x0c0d1d52;
          }
code_r0x0c0d1d76:
          func_0x0c064170(iVar5);
          *puStack_20 = (uint)piVar2;
          puStack_20[1] = (uint)piVar8;
        }
        return piVar7;
      }
code_r0x0c0d1f6e:
      func_0x0c070790(*param_2);
      *param_2 = 0;
      piVar7 = piVar2;
    }
    break;
  case (int *)0x17:
code_r0x0c0d1eaa:
    iVar5 = *param_3;
    *unaff_r8 = 0xffffffff;
    piVar7 = piVar2;
    if (iVar5 != 0) {
      func_0x0c070790();
      *param_3 = (int)unaff_r10;
    }
    break;
  default:
    goto LAB_0c051e14;
  }
  func_0x0c2fdba4(piVar7);
  if (*param_3 != 0) {
    func_0x0c070790();
    *param_3 = 0;
  }
  *unaff_r8 = 0xffffffff;
  func_0x0c06a09c(0x2c63af22);
  param_1 = (int *)0x1;
code_r0x0c0d1ef4:
  return param_1;
}


