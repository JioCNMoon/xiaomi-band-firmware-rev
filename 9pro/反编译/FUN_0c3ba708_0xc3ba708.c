//  @ 0xc3ba708  (thumb)

void FUN_0c3ba708(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *unaff_r4;
  int *piVar9;
  int iVar10;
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
    iVar6 = (int)((ulonglong)uVar14 >> 0x20);
    uVar7 = (uint)unaff_r6;
    if (*(byte *)(unaff_r5 + 1) <= uVar7) {
      if (unaff_r7[4] == 0) goto LAB_0c3ba63e;
      *(undefined1 *)((int)unaff_r4 + 0x89) = 1;
LAB_0c3ba66e:
      *(int *)unaff_r4[0x19] = unaff_r4[0x18];
      *(int *)(unaff_r4[0x18] + 4) = unaff_r4[0x19];
      iVar6 = unaff_r7[10];
      unaff_r4[0x18] = iVar6;
      unaff_r4[0x19] = (int)(unaff_r7 + 10);
      *(int **)(iVar6 + 4) = unaff_r8;
      unaff_r7[10] = (int)unaff_r8;
LAB_0c3ba5ca:
      do {
        unaff_r4 = (int *)unaff_r7[5];
        unaff_r7[5] = *(int *)(unaff_r7[5] + 100) + -0x60;
        unaff_r8 = unaff_r4 + 0x18;
        if (unaff_r8 == unaff_r10) {
          piVar8 = (int *)unaff_r7[0xb];
          if (piVar8 != unaff_r7 + 10) {
            piVar9 = (int *)piVar8[1];
            while (piVar1 = piVar9, piVar9 = piVar8 + -0x18, unaff_r7 + 10 != piVar8) {
              if ((char)piVar8[10] == '\x01') {
                (**(code **)(piVar8[2] + 0x30))
                          (*piVar9,piVar8[-0x17],*(undefined4 *)(piVar8[2] + 0x2c),
                           *(undefined1 *)((int)piVar8 + 0x2a));
              }
              else {
                func_0x0c3b2b38(piVar9);
              }
              isShown(piVar9);
              piVar9 = (int *)piVar1[1];
              piVar8 = piVar1;
            }
          }
          uRam200d6a5a = 0;
          if ((int *)unaff_r10[1] == unaff_r10) {
            func_0x0c06b0e8(6,0x2c74c19c,0x2c6eea2e,0x2c74c5c2);
          }
          else {
            unaff_r7[0xc] = 0;
            unaff_r7[0xd] = 0;
            *(undefined1 *)((int)unaff_r7 + 0x1f) = 0;
            unaff_r7[8] = 0;
            piVar8 = (int *)func_0x0c459868(unaff_r7 + 0xc,unaff_r7 + 8,(int)unaff_r7 + 0x1f);
            if ((piVar8[1] != iRam200adad4 || *piVar8 != iRam200adad0) ||
               ((char)piVar8[0x22] != '\0')) {
              iRam200adad0 = 5;
              iRam200adad4 = 0;
              uRam200d6ac8 = 0;
              uRam200d6acc = 0;
              uVar7 = unaff_r7[0xc];
              iVar6 = unaff_r7[0xd];
              if ((char)piVar8[0x22] != '\0') {
                uVar2 = unaff_r7[3];
                iVar10 = unaff_r7[2];
                piVar8[0x1e] = uVar2 + uVar7;
                piVar8[0x1f] = iVar10 + iVar6 + (uint)CARRY4(uVar2,uVar7);
              }
              timeHourHigh();
            }
          }
          return;
        }
      } while ((char)unaff_r4[0x22] == '\0');
      func_0x0c28b398(unaff_r7 + 0xc);
      uVar14 = func_0x0c0712f4(unaff_r7 + 0xc);
      iVar6 = (int)((ulonglong)uVar14 >> 0x20);
      uVar7 = (uint)uVar14;
      if ((char)unaff_r4[0x22] == '\x01') {
        uVar14 = func_0x0c0712f4(unaff_r4[0x1a]);
        iVar10 = (int)((ulonglong)uVar14 >> 0x20);
        uVar2 = (uint)uVar14;
        iVar5 = (iVar6 - iVar10) - (uint)(uVar7 < uVar2);
        if (iVar5 < 0 == (SBORROW4(iVar6,iVar10) != SBORROW4(iVar6 - iVar10,(uint)(uVar7 < uVar2))))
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
        while (uVar7 = (uint)bVar11, uVar7 < *(byte *)(unaff_r5 + 1)) {
          iVar6 = *unaff_r5;
          iVar10 = unaff_r4[0x1b] + uVar7 * 0x10;
          cVar4 = (char)unaff_r7 + '0';
          *(undefined8 *)(unaff_r7 + 8) = unaff_d8;
          iVar6 = func_0x0c44f250(unaff_r5,uVar7 * 0x34 + iVar6,iVar10);
          if (iVar6 < 0) {
            cVar4 = '\x01';
          }
          bVar11 = bVar11 + 1;
          if (iVar6 < 0) {
            *(char *)(iVar10 + 8) = cVar4;
          }
        }
      }
LAB_0c3ba63e:
      if (unaff_r4[1] == iRam200adad4 && *unaff_r4 == iRam200adad0) {
        func_0x0c09996e(unaff_r4 + 2);
      }
      goto LAB_0c3ba5ca;
    }
    iVar10 = *unaff_r5;
    *unaff_r7 = unaff_r4[0x1b];
    param_3 = 0x34;
    unaff_r7[1] = uVar7;
    uVar15 = func_0x0c0712f4(uVar7 * 0x34 + iVar10);
    iVar10 = (int)((ulonglong)uVar15 >> 0x20);
    bVar12 = (uint)uVar14 < (uint)uVar15;
    in_OV = SBORROW4(iVar6,iVar10) != SBORROW4(iVar6 - iVar10,(uint)bVar12);
    in_NG = (int)((iVar6 - iVar10) - (uint)bVar12) < 0;
    if (in_NG == in_OV) {
      param_4 = unaff_r7[1];
      param_3 = *unaff_r7 + param_4 * 0x10;
    }
    else {
      param_4 = 0;
    }
  } while( true );
  bVar13 = SBORROW4(iVar10,iVar6) != SBORROW4(iVar10 - iVar6,(uint)(uVar2 < uVar7));
  bVar12 = (int)((iVar10 - iVar6) - (uint)(uVar2 < uVar7)) < 0;
  if (bVar12 != bVar13) {
    iVar5 = 1;
  }
  uVar3 = (undefined1)iVar5;
  if (bVar12 == bVar13) {
    uVar3 = 0;
  }
  *(undefined1 *)((int)unaff_r4 + 0x89) = 1;
  *(undefined1 *)((int)unaff_r4 + 0x8a) = uVar3;
  goto LAB_0c3ba66e;
}


