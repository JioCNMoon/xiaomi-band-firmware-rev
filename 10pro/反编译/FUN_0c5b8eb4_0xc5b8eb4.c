// FUN_0c5b8eb4 @ 0xc5b8eb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c678f12) overlaps instruction at (ram,0x0c678f10)
    */

void FUN_0c5b8eb4(int *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar11;
  undefined4 *puVar12;
  byte *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar13;
  uint unaff_r9;
  byte *unaff_r10;
  int *piVar14;
  int unaff_r11;
  int iVar15;
  bool bVar16;
  undefined4 in_cr2;
  undefined4 in_cr11;
  undefined8 uVar17;
  
  iVar13 = unaff_r8 + 1;
  bVar6 = *(byte *)((int)unaff_r4 + 0x24e);
  uVar7 = (uint)bVar6;
  pbVar5 = (byte *)0xc5b8ea0;
  switch(uVar7) {
  case 0:
FUN_0c678ee6:
    software_hlt(0x10);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 2:
FUN_0c678d58:
    pbVar5 = (byte *)async_complete_screen_state_change(1,2);
    param_2 = 0x200e0bac;
    param_1 = (int *)0x200e0bac;
    uVar7 = 0x200;
  case 1:
FUN_0c678d6a:
    iVar13 = unaff_r11;
    iVar3 = *param_1;
    *(short *)pbVar5 = (short)uVar7;
    *(undefined4 *)(unaff_r7 + 0xc) = param_2;
    FUN_0c6751c4(iVar3 + 0xa8,0x14);
    FUN_0c130d20(6,0x2cc1ba90,0x2cd52aa8,*unaff_r10);
    uVar8 = *(undefined4 *)(unaff_r7 + 0x4c);
    unaff_r4[2] = 0x400;
    *unaff_r4 = uVar8;
    bVar6 = *(byte *)(unaff_r7 + 0x52);
    *(undefined2 *)((int)unaff_r4 + 6) = *(undefined2 *)(unaff_r7 + 0x48);
    *(ushort *)(unaff_r4 + 1) = (ushort)bVar6;
    uVar17 = FUN_0c131768();
    bVar6 = *unaff_r10;
    *(int *)(unaff_r7 + 8) = (int)uVar17;
    *(int *)(unaff_r7 + 4) = (int)((ulonglong)uVar17 >> 0x20);
    if (bVar6 != 0) {
      *(int *)(unaff_r7 + 0x10) = iVar13;
      *(byte **)(unaff_r7 + 0x14) = unaff_r10;
      *(int *)(unaff_r7 + 0x20) = iVar13;
code_r0x0c678db8:
      do {
        FUN_0c130d20(6,0x2cc1bad4,0x2cd52aa8,iVar13);
        iVar3 = (*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x20)) * 0xf;
        iVar11 = *(int *)(*(int *)(unaff_r7 + 0x14) + 4);
        *(int *)(unaff_r7 + 0x18) = iVar3;
        iVar9 = iVar11 + iVar13 * 8;
        iVar15 = unaff_r4[4];
        *(uint *)(unaff_r7 + 0x24) = (uint)*(byte *)(iVar11 + iVar13 * 8);
        unaff_r9 = iVar15 + iVar3;
        piVar14 = *(int **)(iVar9 + 4);
        *(uint *)(unaff_r7 + 0x1c) = (uint)*(byte *)(iVar9 + 1);
        FUN_0c130d20(6,0x2cc1b7b8,0x2cd52a98);
        if (unaff_r9 == 0) {
          unaff_r10 = *(byte **)(unaff_r7 + 0x14);
          FUN_0c130d20(3,0x2cc19eac,0x2cd52a98,0x2cb47da8);
          goto code_r0x0c678f1a;
        }
        iVar3 = 0;
        func_0x0c4c8980(unaff_r7 + 0x140,0,0x100);
        uVar7 = *(uint *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        *(undefined4 *)(unaff_r7 + 0x3b) = 0;
        *(char *)(iVar15 + *(int *)(unaff_r7 + 0x18)) = (char)uVar7;
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          unaff_r10 = *(byte **)(unaff_r7 + 0x14);
code_r0x0c678f08:
          param_1 = (int *)0x6;
          goto FUN_0c678f0c;
        }
        iVar9 = *(int *)(unaff_r7 + 0x1c);
        iVar11 = (uVar7 & 0x3f) << 2;
        while( true ) {
          iVar15 = FUN_0c65d384(5,1000,unaff_r7 + 0x140);
          if (iVar15 != 0) {
            unaff_r10 = *(byte **)(unaff_r7 + 0x14);
            goto code_r0x0c678f1a;
          }
          iVar15 = FUN_0c65f38c();
          if (iVar15 == 1) {
            *(undefined4 *)(unaff_r7 + 0x31) = *(undefined4 *)(unaff_r7 + 0x14c);
            *(undefined1 *)(unaff_r7 + 0x3c) = *(undefined1 *)(unaff_r7 + 0x152);
            *(undefined2 *)(unaff_r7 + 0x3d) = *(undefined2 *)(unaff_r7 + 0x148);
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            iVar15 = newPayCode(unaff_r7 + 0x30,iVar11,*piVar14,1);
          }
          else {
            iVar15 = FUN_0c65d5b8(iVar11,*piVar14,0x10);
          }
          if (iVar15 == 0) break;
          iVar3 = iVar3 + 1;
          piVar14 = piVar14 + 1;
          if (iVar3 == iVar9) {
            uVar7 = *(uint *)(unaff_r7 + 0x24);
            unaff_r10 = *(byte **)(unaff_r7 + 0x14);
            goto code_r0x0c678f08;
          }
        }
        *(undefined1 *)(unaff_r9 + 1) = 0;
        *(char *)(unaff_r9 + 2) = (char)iVar3;
        *(undefined1 *)(unaff_r9 + 3) = 1;
        puVar12 = (undefined4 *)*piVar14;
        uVar8 = *(undefined4 *)(unaff_r7 + 0x24);
        *(undefined4 *)(unaff_r9 + 4) = *puVar12;
        uVar2 = *(undefined2 *)(puVar12 + 1);
        *(undefined1 *)(unaff_r9 + 10) = 1;
        *(undefined2 *)(unaff_r9 + 8) = uVar2;
        iVar3 = FUN_0c676ae4(unaff_r9 + 4,uVar8,unaff_r9 + 0xb);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cc1a57c,0x2cd52a98,0x2cc1b818);
          *(undefined1 *)(unaff_r9 + 10) = 0;
        }
        if (*(char *)(iVar13 * 0x4b + unaff_r4[4] + 10) != '\0') {
          bVar6 = *(byte *)(unaff_r4 + 3);
          pbVar5 = *(byte **)(unaff_r7 + 0x14);
FUN_0c678eba:
          bVar1 = *pbVar5;
          *(byte *)(unaff_r4 + 3) = bVar6 + 1;
          iVar13 = iVar13 + 1;
          iVar3 = *(int *)(unaff_r7 + 0x20) + 1;
          *(int *)(unaff_r7 + 0x20) = iVar3;
          if ((int)(uint)bVar1 <= iVar13) break;
          *(int *)(unaff_r7 + 0x10) = iVar3 * 4;
          goto code_r0x0c678db8;
        }
        func_0x0c4c8980(unaff_r4[4] + *(int *)(unaff_r7 + 0x18),0,0x4b);
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)(uint)**(byte **)(unaff_r7 + 0x14));
      unaff_r10 = *(byte **)(unaff_r7 + 0x14);
    }
    uVar17 = FUN_0c131768();
    uVar4 = (uint)((ulonglong)uVar17 >> 0x20);
    uVar7 = (uint)uVar17;
    bVar16 = *(uint *)(unaff_r7 + 8) <= uVar7;
    uVar10 = *(uint *)(unaff_r7 + 4);
    if (uVar4 <= uVar10 && (uint)bVar16 <= uVar4 - uVar10) {
      FUN_0c130d20(6,0x2cc1bb58,0x2cd52aa8,(uVar4 - uVar10) - (uint)!bVar16);
    }
    uVar8 = FUN_0c67e7f8(uVar7 - *(uint *)(unaff_r7 + 8),
                         (uVar4 - *(int *)(unaff_r7 + 4)) - (uint)(uVar7 < *(uint *)(unaff_r7 + 8)),
                         1000000,0);
    unaff_r4[5] = uVar8;
    FUN_0c130d20(6,0x2cc1bb88,0x2cd52aa8);
    break;
  case 3:
    goto FUN_0c678eba;
  case 4:
FUN_0c678d42:
    unaff_r11 = FUN_0c65d384(5,10000,unaff_r7 + 0x40);
    if (unaff_r11 == 0) goto FUN_0c678d58;
    FUN_0c130d20(6,0x2cc1ba60,0x2cd52aa8,unaff_r11);
    *(undefined4 *)(unaff_r7 + 0xc) = 0x200e0bac;
    break;
  default:
    uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x297);
    pbVar5 = (byte *)0xc5b8ecc;
    switch(uVar7) {
    case 0:
FUN_0c678f0c:
      FUN_0c130d20(param_1,0x2cc1baf4,0x2cd52a98,uVar7);
      *(undefined1 *)(unaff_r9 + 1) = 1;
code_r0x0c678f1a:
      FUN_0c130d20(6,0x2cc1bb30,0x2cd52aa8);
      goto code_r0x0c678f24;
    case 1:
      goto FUN_0c678d6a;
    case 2:
      goto FUN_0c678d58;
    case 3:
      goto FUN_0c678ee6;
    case 4:
      goto FUN_0c678d42;
    }
    uVar7 = (uint)*(byte *)(unaff_r4 + 0xb8);
    pbVar5 = (byte *)0xc5b8ef8;
    switch(uVar7) {
    case 0:
      goto FUN_0c678f38;
    case 1:
      goto FUN_0c678d6a;
    case 2:
      goto FUN_0c678d58;
    case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 4:
      goto FUN_0c678d42;
    default:
      uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x329);
      bVar16 = uVar7 == 4;
      pbVar5 = (byte *)0xc5b8f24;
      switch(uVar7) {
      case 0:
FUN_0c678f64:
        pbVar5 = (byte *)0x2cd52a84;
        param_2 = 0x2cc1bbe8;
FUN_0c678f6a:
        FUN_0c130d20(param_1,param_2,pbVar5,uVar7);
        FUN_0c130d20(6,0x2cc1bc10,0x2cd52a84,0x2cd52aa8);
        FUN_0c130d20(6,0x2cc1bc3c,0x2cd52a84,0x2cd52aa8);
        break;
      case 1:
        goto FUN_0c678d6a;
      case 2:
        goto FUN_0c678d58;
      case 3:
        goto FUN_0c678f3e;
      case 4:
        goto FUN_0c678d42;
      default:
        uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x372);
        pbVar5 = (byte *)0xc5b8f50;
        switch(uVar7) {
        case 0:
          break;
        case 1:
          goto FUN_0c678d6a;
        case 2:
          goto FUN_0c678d58;
        case 3:
          goto FUN_0c678f6a;
        case 4:
          goto FUN_0c678d42;
        default:
          uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x3bb);
          pbVar5 = (byte *)0xc5b8f7c;
          switch(uVar7) {
          case 0:
            goto FUN_0c678fec;
          case 1:
            goto FUN_0c678d6a;
          case 2:
            goto FUN_0c678d58;
          case 3:
            goto FUN_0c678fc8;
          case 4:
            goto FUN_0c678d42;
          default:
            uVar7 = (uint)*(byte *)(unaff_r4 + 0x101);
            pbVar5 = &UNK_0c5b8fd8;
            switch(uVar7) {
            case 0:
              goto FUN_0c679018;
            case 1:
              goto FUN_0c678d6a;
            case 2:
              goto FUN_0c678d58;
            case 3:
              goto FUN_0c678ff2;
            case 4:
              goto FUN_0c678d42;
            default:
              uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x44d);
              bVar16 = uVar7 == 4;
              pbVar5 = &UNK_0c5b9004;
              switch(uVar7) {
              case 0:
                coprocessor_function2(0xd,3,2,in_cr2,in_cr11,in_cr11);
                goto code_r0x0c679084;
              case 1:
                goto FUN_0c678d6a;
              case 2:
                goto FUN_0c678d58;
              case 3:
                goto FUN_0c67901e;
              case 4:
                goto FUN_0c678d42;
              default:
                uVar7 = (uint)*(byte *)((int)unaff_r4 + 0x496);
                pbVar5 = &UNK_0c5b9030;
                switch(uVar7) {
                case 0:
                  goto FUN_0c679044;
                case 1:
                  goto FUN_0c678d6a;
                case 2:
                  goto FUN_0c678d58;
                case 3:
                  goto FUN_0c679086;
                case 4:
                  goto FUN_0c678d42;
                default:
                  FUN_0c130d20(4,0x2cbee2a8,0x2cbe9948,0x2cd3fec8);
                  if (unaff_r6 + iVar13 == (byte *)0x10) {
                    if (iVar13 == 0x10) {
                      FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
                      FUN_0c5b6900();
                    }
                    else {
                      FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
                      FUN_0c5b6748();
                    }
                  }
                  else {
                    FUN_0c130d20(4,0x2cbee28c,0x2cbe9948,0x2cd3fed8);
                    FUN_0c5b6a68();
                  }
                  aod_alarm_cb();
                  FUN_0c67cc48();
                  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3fed8);
                  return;
                }
              }
            }
          }
        }
      }
      FUN_0c130d20(6,0x2cc1bc6c,0x2cd52a84,0x2cd52aa8);
      FUN_0c130d20(6,0x2cc1bca4,0x2cd52a84,0x2cd52aa8);
      if (*(char *)(unaff_r4 + 3) != '\0') {
        unaff_r11 = 0;
        iVar13 = 0;
        uVar7 = 0x2cd52aa8;
        unaff_r6 = (byte *)0x2cd52a84;
        unaff_r9 = uVar7;
FUN_0c678fc8:
        do {
          FUN_0c130d20(6,0x2cc1bcd4,unaff_r6,uVar7);
          FUN_0c130d20(6,0x2cc1bd18,unaff_r6,unaff_r9);
FUN_0c678fec:
          param_1 = (int *)0x6;
FUN_0c678ff2:
          FUN_0c130d20(param_1,0x2cc1bd58,unaff_r6,unaff_r9);
          FUN_0c130d20(6,0x2cc1bd98,unaff_r6,unaff_r9);
          param_1 = (int *)0x6;
FUN_0c679018:
FUN_0c67901e:
          uVar7 = unaff_r9;
          pbVar5 = unaff_r6;
          param_2 = 0x2cc1bdd8;
          unaff_r6 = pbVar5;
          unaff_r9 = uVar7;
FUN_0c679044:
          FUN_0c130d20(param_1,param_2,pbVar5,uVar7);
          FUN_0c130d20(6,0x2cc1be20,unaff_r6,unaff_r9);
          FUN_0c130d20(6,0x2cc1be68,unaff_r6,unaff_r9);
          unaff_r5 = 0xb;
          do {
            iVar3 = unaff_r5 + unaff_r11;
            unaff_r5 = unaff_r5 + 0x10;
            FUN_0c674cf8(unaff_r4[4] + iVar3,0x10);
            bVar16 = unaff_r5 == 0x4b;
code_r0x0c679084:
          } while (!bVar16);
FUN_0c679086:
          uVar7 = unaff_r9;
          iVar13 = iVar13 + 1;
          unaff_r11 = unaff_r11 + 0x4b;
          unaff_r9 = uVar7;
        } while (iVar13 < (int)(uint)*(byte *)(unaff_r4 + 3));
      }
      iVar13 = FUN_0c6751c4(**(int **)(unaff_r7 + 0xc) + 0xa8,0x19);
      if (iVar13 < 0) {
        FUN_0c130d20(3,0x2cc1a57c,0x2cd52aa8,0x2cc1bea0);
      }
      iVar13 = *(int *)(unaff_r10 + 4);
      if (*unaff_r10 != 0) {
        iVar3 = 0;
        do {
          while( true ) {
            iVar9 = iVar13 + iVar3 * 8;
            uVar7 = (uint)*(byte *)(iVar9 + 1);
            iVar11 = 0;
            iVar15 = iVar3 * 8;
            if (uVar7 != 0) {
              do {
                while (*(int *)(*(int *)(iVar9 + 4) + iVar11 * 4) == 0) {
                  iVar11 = iVar11 + 1;
                  if ((int)uVar7 <= iVar11) {
                    if (*(int *)(iVar9 + 4) != 0) goto code_r0x0c6790f4;
                    goto code_r0x0c6791d2;
                  }
                }
                aod_alarm_cb();
                *(undefined4 *)(*(int *)(*(int *)(unaff_r10 + 4) + iVar15 + 4) + iVar11 * 4) = 0;
                iVar13 = *(int *)(unaff_r10 + 4);
                iVar11 = iVar11 + 1;
                iVar9 = iVar13 + iVar15;
                uVar7 = (uint)*(byte *)(iVar9 + 1);
              } while (iVar11 < (int)uVar7);
            }
            if (*(int *)(iVar9 + 4) == 0) break;
code_r0x0c6790f4:
            aod_alarm_cb();
            iVar3 = iVar3 + 1;
            *(undefined4 *)(*(int *)(unaff_r10 + 4) + iVar15 + 4) = 0;
            iVar13 = *(int *)(unaff_r10 + 4);
            if ((int)(uint)*unaff_r10 <= iVar3) goto code_r0x0c67910e;
          }
code_r0x0c6791d2:
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)(uint)*unaff_r10);
      }
code_r0x0c67910e:
      if (iVar13 != 0) {
        aod_alarm_cb(iVar13);
      }
      aod_alarm_cb(unaff_r10);
      FUN_0c130d20(6,0x2cc19f90,0x2cd52aa8);
      return;
    }
  }
code_r0x0c678f24:
  FUN_0c130d20(6,0x2cc1b9a0,0x2cd52aa8);
  FUN_0c65da28(0);
  param_2 = 0;
  param_1 = (int *)0x7;
FUN_0c678f38:
  param_1 = (int *)FUN_0c65e2f8(param_1,param_2);
  bVar16 = param_1 == (int *)0x0;
FUN_0c678f3e:
  if (!bVar16) {
    FUN_0c130d20(6,0x2cc1b9c8,0x2cd52aa8,param_1);
  }
  FUN_0c130d20(6,0x2cc1bbb4,0x2cd52a84,0x2cd52aa8);
  param_1 = (int *)0x6;
  uVar7 = 0x2cd52aa8;
  goto FUN_0c678f64;
}


