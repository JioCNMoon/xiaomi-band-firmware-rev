// FUN_0c653ae4 @ 0xc653ae4  (thumb)

int FUN_0c653ae4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  undefined1 unaff_r5;
  undefined1 *puVar10;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  uint uVar11;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  
code_r0x0c653ae4:
  puVar4 = (undefined4 *)*unaff_r10;
  unaff_r7[9] = param_3;
  unaff_r7[8] = param_4 + 3;
  iVar5 = (**(code **)*puVar4)(puVar4,unaff_r7 + 6,unaff_r6);
  *unaff_r7 = iVar5;
  if (iVar5 != 0) {
    FUN_0c130d20(unaff_r8,0x2cc17230,0x2cd4be18);
    if (cRam20126ee3 != '\0') goto LAB_0c653c5c;
    cRam20126ee3 = (char)unaff_r6;
    YUV_TILED_INPUT(0x393933bb,0x2cc17258,iVar5);
    goto LAB_0c653c5c;
  }
  iVar5 = unaff_r7[2];
  FUN_0c130d20(6,0x2cc17278,unaff_r11,iVar5);
  if (iVar5 != 0) {
    iVar5 = unaff_r7[2];
    piVar3 = unaff_r7 + 10;
    do {
      piVar8 = (int *)((int)piVar3 + 1);
      FUN_0c130d20(6,0x2cc170dc,unaff_r11,(char)*piVar3);
      piVar3 = piVar8;
    } while ((int *)((int)(unaff_r7 + 10) + iVar5) != piVar8);
  }
  if ((unaff_r7[10] == unaff_r7[5]) &&
     (FUN_0c130d20(6,0x2cc1729c,0x2cd4be18), *(char *)(unaff_r9 + 0x47) != '\0')) goto LAB_0c653a60;
  if (((char)unaff_r7[10] == '@') && (*(char *)((int)unaff_r7 + 0x2b) == -1)) {
    FUN_0c130d20(3,0x2cc172fc,0x2cd4be40);
    goto LAB_0c653bd2;
  }
  if (unaff_r7[1] != 0) {
    *(undefined1 *)(unaff_r9 + 0x48) = 0;
    func_0x0c4c8980(unaff_r7 + 10,0,0x40);
    unaff_r7[1] = 0;
    goto LAB_0c653a3e;
  }
  iVar5 = *unaff_r7;
  uVar11 = unaff_r7[1];
  FUN_0c130d20(6,0x2cc17324,0x2cd4be00);
  if (*(byte *)(unaff_r9 + -1) < 2) {
    iVar9 = unaff_r7[2] + -3;
LAB_0c653e32:
    uVar11 = (uint)*(byte *)((int)unaff_r7 + (iVar9 - (uint)*(byte *)(unaff_r9 + 0x48)) + 0x28);
  }
  else if (*(byte *)(unaff_r9 + -1) == 2) {
    iVar9 = unaff_r7[2] + -4;
    goto LAB_0c653e32;
  }
  FUN_0c130d20(6,0x2cc1734c,0x2cd4be00,uVar11);
  cVar7 = *(char *)(unaff_r9 + 0x45);
  if (cVar7 != '\0') {
    if (*(byte *)(unaff_r9 + -1) - 1 < 2) {
      uVar11 = uVar11 & 0xf0;
      if ((*(byte *)(unaff_r9 + 0x41) == uVar11) ||
         ((cVar7 != '\x01' &&
          ((*(byte *)(unaff_r9 + 0x42) == uVar11 ||
           ((cVar7 != '\x02' &&
            ((*(byte *)(unaff_r9 + 0x43) == uVar11 ||
             ((cVar7 != '\x03' && (uVar11 == *(byte *)(unaff_r9 + 0x44))))))))))))) {
        FUN_0c130d20(6,0x2cc17374,0x2cd4be00);
LAB_0c653d76:
        if (*(char *)(unaff_r9 + -1) == '\x02') goto LAB_0c653d7e;
LAB_0c653da0:
        cVar7 = *(char *)(unaff_r7[3] * 0x4b + 0x200e0758);
        if (cVar7 == '\x01') {
          FUN_0c130d20(6,0x2cc17418,0x2cd4bdcc);
          cRam200e0839 = cVar7;
          iVar5 = FUN_0c0eff60(0x2cc17440,0x2cd4bec0,0x1b6);
        }
        else {
          if (cVar7 == '\0') {
            FUN_0c130d20(6,0x2cc1744c,0x2cd4bdcc);
          }
          else {
LAB_0c653c04:
            FUN_0c130d20(6,0x2cc17474,0x2cd4bdcc);
            cVar7 = -1;
          }
          cRam200e0839 = cVar7;
          iVar5 = FUN_0c0eff60(0x2cc17520,0x2cd4bef0,0x1b6);
        }
        if (iVar5 == 0) {
          Bd_BB(0x20126ed4);
        }
        else {
          FUN_0c130d20(7,0x2cc174c8,iVar5);
          aod_alarm_cb();
          Bd_BB(0x20126ed4);
          if (iVar5 < 0) {
            FUN_0c130d20(3,0x2cc174f0,0x2cd4bea4);
            return iVar5;
          }
        }
        return iVar5;
      }
    }
    else if (*(byte *)(unaff_r9 + -1) == 0) {
      uVar6 = (uint)*(byte *)(unaff_r9 + 0x41);
      uVar11 = uVar11 & 0xf;
      if ((uVar11 == uVar6) ||
         ((cVar7 != '\x01' &&
          ((uVar6 = (uint)*(byte *)(unaff_r9 + 0x42), uVar11 == uVar6 ||
           ((cVar7 != '\x02' &&
            ((uVar6 = (uint)*(byte *)(unaff_r9 + 0x43), uVar6 == uVar11 ||
             ((cVar7 != '\x03' && (uVar6 = (uint)*(byte *)(unaff_r9 + 0x44), uVar11 == uVar6))))))))
          )))) {
        FUN_0c130d20(6,0x2cc1739c,0x2cd4be00,uVar6);
        goto LAB_0c653d76;
      }
    }
  }
  FUN_0c130d20(3,0x2cc173c4,0x2cd4be40);
LAB_0c653bd2:
  do {
    iVar5 = 1;
    while( true ) {
      FUN_0c130d20(3,0x2cc173f4,0x2cd4be5c);
      if (*(char *)(unaff_r9 + -1) == '\x02') {
LAB_0c653d7e:
        piVar3 = (int *)unaff_r10[1];
        if (piVar3 == (int *)0x0) {
          FUN_0c130d20(3,0x2cc17084,0x2cd4bdf0);
        }
        else {
          (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(unaff_r10 + 8),0);
        }
        use_default_widget_sort();
        if (iVar5 == 0) goto LAB_0c653da0;
      }
      iVar5 = unaff_r7[3];
      iVar9 = unaff_r9 + 0x4b;
      unaff_r7[3] = iVar5 + 1;
      if (iVar5 + 1 == 3) {
        FUN_0c130d20(3,0x2cc174a0,0x2cd4be70);
        goto LAB_0c653c04;
      }
      FUN_0c130d20(6,0x2cc16fec,0x2cd4be70,*(undefined1 *)(unaff_r9 + 0x49));
      FUN_0c130d20(6,0x2cc1700c,0x2cd4be5c);
      FUN_0c130d20(6,0x2cc17030,0x2cd4be5c,*(undefined1 *)(unaff_r9 + 0x4a));
      cVar7 = *(char *)(unaff_r9 + 0x4a);
      if (cVar7 == '\x01') {
        FUN_0c130d20(6,0x2cc1704c,0x2cd4be5c);
        use_default_widget_sort();
      }
      else if (cVar7 == '\0') {
        FUN_0c130d20(6,0x2cc17068,0x2cd4be5c);
        use_default_widget_sort();
      }
      else if (cVar7 == '\x02') {
        piVar3 = (int *)unaff_r10[1];
        if (piVar3 == (int *)0x0) {
          FUN_0c130d20(3,0x2cc17084,0x2cd4bdf0);
        }
        else {
          (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(unaff_r10 + 8),1);
        }
        use_default_widget_sort();
      }
      func_0x0c4c8980(unaff_r7 + 10,0,0x40);
      FUN_0c130d20(6,0x2cc170b0,0x2cd4be40);
      iVar5 = unaff_r10[3];
      *(ushort *)(unaff_r7 + 7) = (ushort)*(byte *)(unaff_r10 + 2);
      bVar1 = *(byte *)(unaff_r9 + 0x8b);
      bVar2 = *(byte *)(unaff_r9 + 0x4a);
      unaff_r7[8] = iVar9;
      unaff_r7[9] = (uint)bVar1;
      cVar7 = *(char *)(unaff_r9 + 0x91);
      unaff_r7[6] = iVar5;
      *(undefined2 *)((int)unaff_r7 + 0x1e) = 0x80;
      if (cVar7 != '\0') break;
      iVar5 = 1;
LAB_0c653c82:
      if (cRam20126ee3 == '\0') {
        cRam20126ee3 = '\x01';
        YUV_TILED_INPUT(0x393933bb,0x2cc1711c,iVar5);
      }
      FUN_0c130d20(3,0x2cc17130,0x2cd4be40);
      unaff_r9 = iVar9;
    }
    while (iVar5 = (*(code *)**(undefined4 **)*unaff_r10)((undefined4 *)*unaff_r10,unaff_r7 + 6,1),
          iVar5 != 0) {
      FUN_0c130d20(3,0x2cc170f0,0x2cd4be2c);
      FUN_0c0ee7f0(20000);
      cVar7 = *(char *)(unaff_r9 + 0x91) + -1;
      *(char *)(unaff_r9 + 0x91) = cVar7;
      if (cVar7 == '\0') goto LAB_0c653c82;
    }
    if (*(char *)(unaff_r9 + 0x8b) != '\0') {
      puVar10 = (undefined1 *)(unaff_r9 + 0x4a);
      iVar5 = 0;
      do {
        puVar10 = puVar10 + 1;
        FUN_0c130d20(3,0x2cc170dc,0x2cd4be2c,*puVar10);
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(byte *)(unaff_r9 + 0x8b));
    }
    unaff_r7[1] = (uint)(bVar2 < 2);
    unaff_r11 = 0x2cd4be18;
    unaff_r9 = iVar9;
LAB_0c653a3e:
    unaff_r5 = 0;
    unaff_r7[5] = 0x1010060;
    unaff_r7[6] = 0;
    unaff_r7[7] = 0;
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    FUN_0c130d20(6,0x2cc1714c,unaff_r11);
    cVar7 = *(char *)(unaff_r9 + 0x47);
    while (cVar7 != '\0') {
LAB_0c653a60:
      FUN_0c0ee7f0(5000);
      piVar3 = (int *)unaff_r10[1];
      *(undefined1 *)((int)unaff_r7 + 0x13) = unaff_r5;
      if (piVar3 == (int *)0x0) {
        FUN_0c130d20(7,0x2cc1716c);
      }
      else {
        (**(code **)(*piVar3 + 0xc))(piVar3,*(undefined1 *)(unaff_r10 + 7),(int)unaff_r7 + 0x13);
        if (*(char *)((int)unaff_r7 + 0x13) != '\0') {
          unaff_r6 = 1;
          unaff_r8 = 3;
          unaff_r7[8] = (int)(unaff_r7 + 10);
          puVar4 = (undefined4 *)*unaff_r10;
          unaff_r7[6] = unaff_r10[3];
          bVar1 = *(byte *)(unaff_r10 + 2);
          *(undefined2 *)((int)unaff_r7 + 0x1e) = 1;
          *(ushort *)(unaff_r7 + 7) = (ushort)bVar1;
          unaff_r7[9] = 3;
          iVar5 = (**(code **)*puVar4)(puVar4,unaff_r7 + 6,1);
          if (iVar5 != 0) {
            FUN_0c130d20(3,0x2cc17190,0x2cd4be18);
            if (cRam20126ee3 == '\0') {
              cRam20126ee3 = '\x01';
              YUV_TILED_INPUT(0x393933bb,0x2cc171bc,iVar5);
            }
            break;
          }
          FUN_0c130d20(6,0x2cc171dc,unaff_r11,*(undefined1 *)(unaff_r7[8] + 2));
          param_4 = unaff_r7[8];
          bVar2 = *(byte *)(unaff_r9 + 0x48);
          bVar1 = *(byte *)(param_4 + 2);
          uVar11 = bVar1 + 3 + (uint)bVar2 & 0xff;
          unaff_r7[2] = uVar11;
          if (0x40 < uVar11) {
            FUN_0c130d20(3,0x2cc17208,0x2cd4be18,uVar11);
            break;
          }
          param_3 = (uint)bVar1 + (uint)bVar2;
          goto code_r0x0c653ae4;
        }
      }
      FUN_0c130d20(6,0x2cc172cc,unaff_r11);
      cVar7 = *(char *)(unaff_r9 + 0x47) + -1;
      *(char *)(unaff_r9 + 0x47) = cVar7;
    }
LAB_0c653c5c:
    FUN_0c130d20(3,0x2cc17230,0x2cd4be40);
  } while( true );
}


