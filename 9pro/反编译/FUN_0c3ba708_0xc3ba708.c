// FUN_0c3ba708 @ 0xc3ba708  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ba708(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *unaff_r4;
  int *unaff_r5;
  byte bVar11;
  byte unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  undefined4 unaff_r11;
  char in_NG;
  char in_OV;
  bool bVar12;
  bool bVar13;
  undefined8 unaff_d8;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar14 = CONCAT44(unaff_r9,unaff_r11);
  do {
    if (in_NG == in_OV) {
      param_4 = 1;
    }
    if (in_NG != in_OV) {
      unaff_r7[4] = param_4;
    }
    if (in_NG == in_OV) {
      *(char *)(param_3 + 8) = (char)param_4;
    }
    unaff_r6 = unaff_r6 + 1;
LAB_0c3ba712:
    iVar7 = (int)((ulonglong)uVar14 >> 0x20);
    uVar8 = (uint)unaff_r6;
    if (*(byte *)(unaff_r5 + 1) <= uVar8) {
      if (unaff_r7[4] == 0) goto LAB_0c3ba63e;
      *(undefined1 *)((int)unaff_r4 + 0x89) = 1;
LAB_0c3ba66e:
      *(int *)unaff_r4[0x19] = unaff_r4[0x18];
      *(int *)(unaff_r4[0x18] + 4) = unaff_r4[0x19];
      iVar7 = unaff_r7[10];
      unaff_r4[0x18] = iVar7;
      unaff_r4[0x19] = (int)(unaff_r7 + 10);
      *(int **)(iVar7 + 4) = unaff_r8;
      unaff_r7[10] = (int)unaff_r8;
LAB_0c3ba5ca:
      do {
        unaff_r4 = (int *)unaff_r7[5];
        unaff_r7[5] = *(int *)(unaff_r7[5] + 100) + -0x60;
        unaff_r8 = unaff_r4 + 0x18;
        if (unaff_r8 == unaff_r10) {
          piVar10 = (int *)unaff_r7[0xb];
          if (piVar10 != unaff_r7 + 10) {
            piVar2 = (int *)piVar10[1];
            while (piVar1 = piVar2, piVar2 = piVar10 + -0x18, unaff_r7 + 10 != piVar10) {
              if ((char)piVar10[10] == '\x01') {
                (**(code **)(piVar10[2] + 0x30))
                          (*piVar2,piVar10[-0x17],*(undefined4 *)(piVar10[2] + 0x2c),
                           *(undefined1 *)((int)piVar10 + 0x2a));
              }
              else {
                FUN_0c3b2b38(piVar2);
              }
              isShown(piVar2);
              piVar2 = (int *)piVar1[1];
              piVar10 = piVar1;
            }
          }
          uRam200d6a5a = 0;
          if ((int *)unaff_r10[1] == unaff_r10) {
            FUN_0c06b0e8(6,0x2c74c19c,0x2c6eea2e,0x2c74c5c2);
          }
          else {
            unaff_r7[0xc] = 0;
            unaff_r7[0xd] = 0;
            *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
            unaff_r7[8] = 0;
            piVar2 = (int *)FUN_0c459868(unaff_r7 + 0xc,unaff_r7 + 8,(int)unaff_r7 + 0x1f);
            piVar10 = _FUN_0c3ba828;
            iVar7 = piVar2[0x22];
            if ((piVar2[1] != _FUN_0c3ba828[1] || *piVar2 != *_FUN_0c3ba828) ||
               ((char)iVar7 != '\0')) {
              *_FUN_0c3ba828 = 5;
              piVar10[1] = 0;
              uRam200d6ac8 = 0;
              uRam200d6acc = 0;
              uVar8 = unaff_r7[0xc];
              iVar9 = unaff_r7[0xd];
              if ((char)iVar7 != '\0') {
                uVar3 = unaff_r7[3];
                iVar7 = unaff_r7[2];
                piVar2[0x1e] = uVar3 + uVar8;
                piVar2[0x1f] = iVar7 + iVar9 + (uint)CARRY4(uVar3,uVar8);
              }
              timeHourHigh();
            }
          }
          return;
        }
      } while ((char)unaff_r4[0x22] == '\0');
      FUN_0c28b398(unaff_r7 + 0xc);
      uVar14 = FUN_0c0712f4(unaff_r7 + 0xc);
      iVar7 = (int)((ulonglong)uVar14 >> 0x20);
      uVar8 = (uint)uVar14;
      if ((char)unaff_r4[0x22] == '\x01') {
        uVar14 = FUN_0c0712f4(unaff_r4[0x1a]);
        iVar9 = (int)((ulonglong)uVar14 >> 0x20);
        uVar3 = (uint)uVar14;
        iVar6 = (iVar7 - iVar9) - (uint)(uVar8 < uVar3);
        if (iVar6 < 0 == (SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)(uVar8 < uVar3))))
        break;
        *(undefined1 *)((int)unaff_r4 + 0x8a) = 0;
      }
      else {
        unaff_r5 = (int *)unaff_r4[0x1a];
        if (*(char *)((int)unaff_r5 + 5) == '\0') {
          unaff_r7[4] = 1;
          unaff_r6 = 0;
          goto LAB_0c3ba712;
        }
        bVar11 = 0;
        while (uVar8 = (uint)bVar11, uVar8 < *(byte *)(unaff_r5 + 1)) {
          iVar7 = *unaff_r5;
          iVar9 = unaff_r4[0x1b] + uVar8 * 0x10;
          cVar5 = (char)unaff_r7 + '0';
          *(undefined8 *)(unaff_r7 + 8) = unaff_d8;
          iVar7 = FUN_0c44f250(unaff_r5,uVar8 * 0x34 + iVar7,iVar9);
          if (iVar7 < 0) {
            cVar5 = '\x01';
          }
          bVar11 = bVar11 + 1;
          if (iVar7 < 0) {
            *(char *)(iVar9 + 8) = cVar5;
          }
        }
      }
LAB_0c3ba63e:
      if (unaff_r4[1] == _FUN_0c3ba828[1] && *unaff_r4 == *_FUN_0c3ba828) {
        FUN_0c09996e(unaff_r4 + 2);
      }
      goto LAB_0c3ba5ca;
    }
    iVar9 = *unaff_r5;
    *unaff_r7 = unaff_r4[0x1b];
    param_3 = 0x34;
    unaff_r7[1] = uVar8;
    uVar15 = FUN_0c0712f4(uVar8 * 0x34 + iVar9);
    iVar9 = (int)((ulonglong)uVar15 >> 0x20);
    bVar12 = (uint)uVar14 < (uint)uVar15;
    in_OV = SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)bVar12);
    in_NG = (int)((iVar7 - iVar9) - (uint)bVar12) < 0;
    if (in_NG == in_OV) {
      param_4 = unaff_r7[1];
      param_3 = *unaff_r7 + param_4 * 0x10;
    }
    else {
      param_4 = 0;
    }
  } while( true );
  bVar13 = SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar3 < uVar8));
  bVar12 = (int)((iVar9 - iVar7) - (uint)(uVar3 < uVar8)) < 0;
  if (bVar12 != bVar13) {
    iVar6 = 1;
  }
  uVar4 = (undefined1)iVar6;
  if (bVar12 == bVar13) {
    uVar4 = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 0x89) = 1;
  *(undefined1 *)((int)unaff_r4 + 0x8a) = uVar4;
  goto LAB_0c3ba66e;
}


