// FUN_0c125920 @ 0xc125920  (thumb)

int FUN_0c125920(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  char cVar9;
  uint uVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 *puStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_70;
  
  iVar12 = param_3;
  if (param_4 == 1) {
    iVar12 = param_2;
  }
  if (param_2 == 0) {
    return iVar12;
  }
  if (5 < param_5) {
    return iVar12;
  }
  if (param_1 == 0) {
    param_1 = FUN_0c135438();
    if (*(char *)(param_1 + 0x6c) == '\0') {
      param_1 = 0x2cb297b4;
    }
    else {
      param_1 = param_1 + 0x6c;
    }
  }
  iVar1 = NMkh(0x2cb297c0);
  if (iVar1 == 0) {
    iVar1 = 0x2cc379f8;
  }
  iVar2 = FUN_0c126cd4(0x100);
  if (iVar2 == 0) {
    return iVar12;
  }
  FUN_0c12a8bc(iVar2,0x100,0x2cb297c8,iVar1,*(undefined4 *)(param_5 * 4 + 0x2ccc0198),param_1);
  do {
    iVar1 = lv_cache_entry_dec_ref(0x200c85ac);
    piVar5 = piRam200f0db8;
  } while (iVar1 < 0);
  for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar1 = func_0x0c4c9518(piVar5 + 1,iVar2);
    if (iVar1 == 0) goto LAB_0c1259a6;
  }
  piVar5 = (int *)report_screen_on_count_power_event(0x114);
  if (piVar5 == (int *)0x0) {
    FUN_0c12697c(0x200c85ac);
    FUN_0c126d28(iVar2);
    return iVar12;
  }
  FUN_0c130ab8(piVar5 + 1,iVar2,0x100);
  iVar1 = FUN_0c110a98(iVar2,0x401);
  if (-1 < iVar1) {
    iVar6 = FUN_0c10ff2c(iVar1,&puStack_90);
    if (-1 < iVar6) {
      piVar5[0x44] = iStack_70;
      piVar7 = (int *)FUN_0c105ccc(0,iStack_70,1,1,iVar1,param_1,0);
      if (piVar7 != (int *)0xffffffff) {
        if ((*piVar7 == -0x6afbed22) || (*piVar7 == -0x21edfb6b)) {
          FUN_0c0f9e48(iVar1);
          piVar5[0x43] = (int)piVar7;
          piVar5[0x42] = 2;
          piVar5[0x41] = 0x2cb297e4;
          puVar8 = (undefined1 *)FUN_0c125454(piVar7,piVar5[0x44],0x2cb31d9c);
          puStack_90 = puVar8;
          if (puVar8 != (undefined1 *)0x0) {
            while (puStack_90 = puVar8, iVar1 = FUN_0c130c48(puVar8,0x2cb297ec,0xd), iVar1 != 0) {
              iVar1 = FUN_0c130bb0(puVar8,10);
              if (iVar1 == 0) goto LAB_0c125b5a;
              puVar8 = (undefined1 *)(iVar1 + 1);
            }
            puVar8 = puVar8 + 0xd;
            do {
              puVar11 = puVar8;
              iVar1 = FUN_0c1242c4(*puVar11);
              puVar8 = puVar11 + 1;
            } while (iVar1 != 0);
            puStack_90 = puVar11;
            iVar1 = FUN_0c130c48(puVar11,0x2cb297fc,9);
            if (iVar1 == 0) {
              iVar1 = FUN_0c12c2f0(puVar11 + 9,&puStack_90,10);
              piVar5[0x42] = iVar1;
              puVar11 = puStack_90;
            }
            puStack_90 = (undefined1 *)FUN_0c130bb0(puVar11,0x3b);
            puVar8 = puStack_90;
            if (puStack_90 != (undefined1 *)0x0) {
              do {
                puVar11 = puVar8;
                puVar8 = puVar11 + 1;
                iVar1 = FUN_0c1242c4(*puVar8);
              } while (iVar1 != 0);
              puStack_90 = puVar8;
              iVar1 = FUN_0c130c48(puVar8,0x2cb29808,7);
              if (iVar1 == 0) {
                piVar5[0x41] = (int)(puVar11 + 8);
              }
            }
          }
LAB_0c125b5a:
          piVar7 = piVar5;
          *piVar5 = (int)piRam200f0db8;
          piRam200f0db8 = piVar7;
LAB_0c1259a6:
          FUN_0c12697c(0x200c85ac);
          FUN_0c126d28(iVar2);
          iVar1 = FUN_0c125454(piVar5[0x43],piVar5[0x44],param_2);
          if (iVar1 == 0) {
            return iVar12;
          }
          if (param_3 == 0) {
            return iVar1;
          }
          if (piVar5[0x42] == 0) {
            return iVar1;
          }
          puStack_90 = (undefined1 *)0x0;
          uStack_88 = 0;
          iStack_8c = param_4;
          pcVar3 = (char *)FUN_0c1257b0(&puStack_90,piVar5[0x41],0,99);
          puVar8 = puStack_90;
          cVar9 = *pcVar3;
          if (cVar9 == '?') {
            pcVar3 = (char *)FUN_0c125598(&puStack_90,pcVar3 + 1,99);
            puVar11 = puStack_90;
            if (*pcVar3 != ':') {
              return iVar12;
            }
            pcVar3 = (char *)FUN_0c125598(&puStack_90,pcVar3 + 1,99);
            if (puVar8 == (undefined1 *)0x0) {
              puVar11 = puStack_90;
            }
            cVar9 = *pcVar3;
            puStack_90 = puVar11;
          }
          if (cVar9 != ';') {
            return iVar12;
          }
          if ((undefined1 *)piVar5[0x42] <= puStack_90) {
            return iVar12;
          }
          puVar8 = puStack_90 + -1;
          if (puStack_90 == (undefined1 *)0x0) {
            return iVar1;
          }
          iVar6 = piVar5[0x43];
          iVar2 = piVar5[0x44];
          do {
            uVar10 = iVar2 - (iVar1 - iVar6);
            iVar4 = FUN_0c130b08(iVar1,uVar10);
            puVar8 = puVar8 + -1;
            iVar1 = iVar1 + iVar4 + 1U;
            if (uVar10 <= iVar4 + 1U) {
              return iVar12;
            }
          } while (puVar8 != (undefined1 *)0xffffffff);
          return iVar1;
        }
        FUN_0c105f40(piVar7,piVar5[0x44]);
        FUN_0c0f9e48(iVar1);
        goto LAB_0c125a82;
      }
    }
    FUN_0c0f9e48(iVar1);
  }
LAB_0c125a82:
  piVar5[0x43] = -1;
  FUN_0c12697c(0x200c85ac);
  FUN_0c126d28(iVar2);
  aod_alarm_cb(piVar5);
  return iVar12;
}


