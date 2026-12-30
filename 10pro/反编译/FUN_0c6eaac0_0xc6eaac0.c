// FUN_0c6eaac0 @ 0xc6eaac0  (thumb)

/* WARNING: Instruction at (ram,0x0c7aacb0) overlaps instruction at (ram,0x0c7aacae)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6eaac0(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 uVar3;
  undefined2 *puVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r7;
  undefined4 *unaff_r9;
  bool bVar12;
  undefined4 in_cr2;
  undefined8 uVar13;
  int iStack_14;
  byte *pbStack_10;
  byte *pbStack_c;
  
  iStack_14 = 0;
  if (param_2 == 0) {
    uVar9 = 0;
  }
  else {
    pbStack_c = param_1;
    if (param_1 == (byte *)0x0) {
      puVar4 = (undefined2 *)FUN_0c6ea214(param_2,3);
      uVar3 = uRam2cd87e12;
      if (puVar4 == (undefined2 *)0x0) {
        uVar9 = 0;
      }
      else {
        *puVar4 = uRam2cd87e10;
        *(undefined1 *)(puVar4 + 1) = uVar3;
        uVar9 = 1;
      }
    }
    else {
      for (; *pbStack_c != 0; pbStack_c = pbStack_c + 1) {
        bVar1 = *pbStack_c;
        if (bVar1 < 0x23) {
          if (7 < bVar1) {
            uVar11 = 1 << (uint)(byte)(bVar1 - 8) & 0x4000037;
            bVar12 = uVar11 != 0;
            if (bVar12) {
              uVar11 = 1;
            }
            cVar8 = (char)uVar11;
            if (!bVar12) {
              cVar8 = '\0';
            }
            if (cVar8 != '\0') goto LAB_0c6eab40;
          }
LAB_0c6eab48:
          if (*pbStack_c < 0x20) {
            iStack_14 = iStack_14 + 5;
          }
        }
        else {
          if (bVar1 != 0x5c) goto LAB_0c6eab48;
LAB_0c6eab40:
          iStack_14 = iStack_14 + 1;
        }
      }
      pbVar10 = pbStack_c + (iStack_14 - (int)param_1);
      uVar13 = FUN_0c6ea214(param_2,pbVar10 + 3);
      pbVar5 = (byte *)uVar13;
      if (pbVar5 == (byte *)0x0) {
        uVar9 = 0;
      }
      else if (iStack_14 == 0) {
        *pbVar5 = 0x22;
        func_0x0c4c8db0(pbVar5 + 1,param_1,pbVar10);
        pbVar5[(int)(pbVar10 + 1)] = 0x22;
        pbVar5[(int)(pbVar10 + 2)] = 0;
        uVar9 = 1;
      }
      else {
        *pbVar5 = 0x22;
        pbStack_c = param_1;
        pbVar2 = pbVar5;
        while( true ) {
          iVar6 = (int)uVar13;
          pbStack_10 = pbVar2 + 1;
          if (*pbStack_c == 0) break;
          if (((*pbStack_c < 0x20) || (*pbStack_c == 0x22)) || (*pbStack_c == 0x5c)) {
            pbVar7 = pbVar2 + 2;
            *pbStack_10 = 0x5c;
            uVar11 = (uint)*pbStack_c;
            if (0x22 < uVar11) {
              if (uVar11 != 0x5c) goto LAB_0c6eacc0;
              *pbVar7 = 0x5c;
              pbStack_10 = pbVar7;
              goto LAB_0c6eacd6;
            }
            if (uVar11 < 8) {
LAB_0c6eacc0:
              uVar13 = FUN_0c12a83c(pbVar7,0x2cd87e14,*pbStack_c);
              pbStack_10 = pbVar2 + 6;
              goto LAB_0c6eacd6;
            }
            switch(uVar11 - 8) {
            case 1:
              func_0x0c571e6e();
              break;
            case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
              goto code_r0x0c7aa544;
            case 4:
              coprocessor_store(1,in_cr2,unaff_r7);
code_r0x0c7aaca4:
              unaff_r4 = charger_chg_proc_plot((int)uVar13 + 1,(int)((ulonglong)uVar13 >> 0x20));
              func_0x0c4c7f10(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20));
              break;
            case 5:
              break;
            case 0x1a:
              *(uint *)(unaff_r7 + 0x20) = uVar11 - 8;
              iVar6 = FUN_0c7b1190(unaff_r4 << 8);
            case 0:
              if (iVar6 == 0) {
                FUN_0c7a64a4(3,_asciicircum,0x2cc8b158,0x13e);
                return 0;
              }
              uVar9 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0x20));
              uVar13 = CONCAT44(0x36,uVar9);
              goto code_r0x0c7aaca4;
            default:
              goto LAB_0c6eacc0;
            }
            FUN_0c1b8848();
            *(int *)*unaff_r9 = unaff_r4;
code_r0x0c7aa544:
            return 1;
          }
          *pbStack_10 = *pbStack_c;
LAB_0c6eacd6:
          pbStack_c = pbStack_c + 1;
          pbVar2 = pbStack_10;
        }
        pbVar5[(int)(pbVar10 + 1)] = 0x22;
        pbVar5[(int)(pbVar10 + 2)] = 0;
        uVar9 = 1;
      }
    }
  }
  return uVar9;
}


