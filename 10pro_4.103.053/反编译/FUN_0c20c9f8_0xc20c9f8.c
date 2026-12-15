// FUN_0c20c9f8 @ 0xc20c9f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c20c9f8(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *unaff_r9;
  byte *pbVar10;
  int unaff_r10;
  byte *unaff_r11;
  int in_r12;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 in_cr2;
  byte *pbStack_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  undefined1 uStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  
  if (param_1 == (byte *)0x0) {
    uVar3 = 0x310;
    uVar7 = 0x2cbdfd6c;
    uVar5 = 0x2cd861bc;
    goto LAB_0c20cda8;
  }
  unaff_r9 = (byte *)(uint)*param_1;
  pbVar4 = unaff_r9 + -0x15;
  if ((byte *)0x9c < pbVar4) {
    uVar3 = FUN_0c20ba98();
    coprocessor_loadlong(0xc,in_cr2,in_r12 + -0x2f4);
    *(undefined4 *)(pbVar4 + 0x20) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbStack_38 = (byte *)0x0;
  unaff_r10 = 0;
  pbStack_34 = (byte *)0x0;
  unaff_r11 = param_1;
  pbStack_3c = unaff_r9;
LAB_0c20ca20:
  uVar9 = 0;
  uStack_30 = 0;
  bStack_2f = 0;
  bStack_2e = 0;
  bStack_2d = 0;
  bStack_2c = 0;
  bStack_2b = 0;
  bStack_2a = 0;
  pbVar4 = pbStack_34;
  uVar6 = 0;
LAB_0c20ca52:
  do {
    uVar7 = (int)(uint)unaff_r11[((int)pbVar4 >> 3) + 1] >> ((uint)pbVar4 & 7) & 1;
    if (uVar7 == uVar6) {
      uVar9 = uVar9 + 1 & 0xff;
      if (uVar9 == 5) {
        unaff_r10 = unaff_r10 + 3;
        goto LAB_0c20ca4c;
      }
      if (uVar9 < 6) goto LAB_0c20ca4c;
      unaff_r10 = unaff_r10 + 1;
      goto LAB_0c20ca4c;
    }
    func_0x0c595c58(&bStack_2f,&uStack_30,6);
    uStack_30 = (undefined1)uVar9;
    if (((((uVar6 == 0) && (bStack_2f != 0)) && ((uint)bStack_2e == (uint)bStack_2f)) &&
        (((uint)bStack_2c == (uint)bStack_2e && ((uint)bStack_2b == (uint)bStack_2c)))) &&
       (iVar8 = (int)(short)(ushort)bStack_2b, (uint)bStack_2d == (uint)bStack_2b * 3)) {
      iVar1 = iVar8 << 2;
      if ((int)(uVar9 + iVar8 * -4) < 0 != SBORROW4(uVar9,iVar8 * 4)) goto LAB_0c20cdb6;
      goto LAB_0c20ccca;
    }
LAB_0c20ca86:
    pbVar4 = pbVar4 + 1;
    uVar9 = 1;
    uVar6 = uVar7;
    uVar7 = 1;
  } while (unaff_r9 != pbVar4);
LAB_0c20ca92:
  func_0x0c595c58(&bStack_2f,&uStack_30,6);
  uStack_30 = (undefined1)uVar7;
  if (uVar6 != 0) {
    func_0x0c595c58(&bStack_2f,&uStack_30,6);
    uVar7 = 0;
  }
  if ((((bStack_2f != 0) && ((uint)bStack_2e == (uint)bStack_2f)) &&
      (((uint)bStack_2c == (uint)bStack_2e &&
       (((uint)bStack_2b == (uint)bStack_2c &&
        (iVar8 = (int)(short)(ushort)bStack_2b, (uint)bStack_2d == (uint)bStack_2b * 3)))))) &&
     (((int)(uVar7 + iVar8 * -4) < 0 == SBORROW4(uVar7,iVar8 * 4) ||
      ((uint)(iVar8 * 4) <= (uint)bStack_2a)))) {
    unaff_r10 = unaff_r10 + 0x28;
  }
  pbStack_38 = pbStack_38 + 1;
  pbStack_34 = pbStack_34 + (int)pbStack_3c;
  unaff_r9 = unaff_r9 + (int)pbStack_3c;
  if (pbStack_38 == pbStack_3c) {
    pbVar4 = (byte *)0x0;
    do {
      pbStack_38 = pbVar4;
      pbVar10 = (byte *)0x0;
      uStack_30 = 0;
      bStack_2f = 0;
      bStack_2e = 0;
      uVar7 = 0;
      bStack_2d = 0;
      bStack_2c = 0;
      bStack_2b = 0;
      bStack_2a = 0;
      pbVar4 = pbStack_38;
      uVar9 = 0;
LAB_0c20cb14:
      do {
        uVar6 = (int)(uint)unaff_r11[((int)pbVar4 >> 3) + 1] >> ((uint)pbVar4 & 7) & 1;
        if (uVar6 == uVar9) {
          uVar7 = uVar7 + 1 & 0xff;
          if (uVar7 == 5) {
            unaff_r10 = unaff_r10 + 3;
          }
          else if (5 < uVar7) {
            unaff_r10 = unaff_r10 + 1;
          }
        }
        else {
          func_0x0c595c58(&bStack_2f,&uStack_30,6);
          uStack_30 = (undefined1)uVar7;
          if (((((uVar9 != 0) || (bStack_2f == 0)) || ((uint)bStack_2e != (uint)bStack_2f)) ||
              (((uint)bStack_2c != (uint)bStack_2e || ((uint)bStack_2b != (uint)bStack_2c)))) ||
             ((iVar8 = (int)(short)(ushort)bStack_2b, (uint)bStack_2d != (uint)bStack_2b * 3 ||
              (((int)(uVar7 + iVar8 * -4) < 0 != SBORROW4(uVar7,iVar8 * 4) &&
               ((uint)bStack_2a < (uint)(iVar8 * 4))))))) {
            pbVar10 = pbVar10 + 1;
            uVar7 = 1;
            pbVar4 = pbVar4 + (int)pbStack_3c;
            uVar9 = uVar6;
            uVar6 = 1;
            if (pbVar10 == pbStack_3c) break;
            goto LAB_0c20cb14;
          }
          uVar7 = 1;
          unaff_r10 = unaff_r10 + 0x28;
          uVar9 = uVar6;
        }
        pbVar10 = pbVar10 + 1;
        pbVar4 = pbVar4 + (int)pbStack_3c;
        uVar6 = uVar7;
      } while (pbVar10 != pbStack_3c);
      func_0x0c595c58(&bStack_2f,&uStack_30,6);
      uStack_30 = (undefined1)uVar6;
      if (uVar9 != 0) {
        func_0x0c595c58(&bStack_2f,&uStack_30,6);
        uVar6 = 0;
      }
      if ((((bStack_2f != 0) && ((uint)bStack_2e == (uint)bStack_2f)) &&
          ((uint)bStack_2c == (uint)bStack_2e)) &&
         ((((uint)bStack_2b == (uint)bStack_2c &&
           (iVar8 = (int)(short)(ushort)bStack_2b, (uint)bStack_2d == (uint)bStack_2b * 3)) &&
          (((int)(uVar6 + iVar8 * -4) < 0 == SBORROW4(uVar6,iVar8 * 4) ||
           ((uint)(iVar8 * 4) <= (uint)bStack_2a)))))) {
        unaff_r10 = unaff_r10 + 0x28;
      }
      pbVar4 = pbStack_38 + 1;
    } while (pbStack_38 + 1 != pbStack_3c);
    pbVar12 = (byte *)0x1;
    pbVar4 = (byte *)((int)pbStack_3c * 2);
    pbVar10 = pbStack_3c + -1;
    pbVar11 = pbVar4 + -1;
    unaff_r9 = (byte *)(1 - (int)pbStack_3c);
    do {
      uVar7 = (int)(uint)unaff_r11[((int)(pbVar10 + (int)unaff_r9) >> 3) + 1] >>
              ((uint)(pbVar10 + (int)unaff_r9) & 7) & 1;
      if ((int)pbVar12 < (int)pbStack_3c) {
        pbVar2 = pbVar4 + (int)unaff_r9;
        while( true ) {
          uVar9 = (int)(uint)unaff_r11[((int)pbVar2 - (int)pbStack_3c >> 3) + 1] >>
                  ((int)pbVar2 - (int)pbStack_3c & 7U) & 1;
          if (((uVar9 == uVar7) &&
              (((int)(uint)unaff_r11[((int)(pbVar2 + -1) >> 3) + 1] >> ((uint)(pbVar2 + -1) & 7) &
               1U) == uVar9)) &&
             (((int)(uint)unaff_r11[((int)pbVar2 >> 3) + 1] >> ((uint)pbVar2 & 7) & 1U) == uVar9)) {
            unaff_r10 = unaff_r10 + 3;
          }
          if (pbVar11 == pbVar2) break;
          pbVar2 = pbVar2 + 1;
          uVar7 = uVar9;
          if (pbVar4 == pbVar2) goto LAB_0c20cd9c;
        }
      }
      else {
        pbVar2 = pbVar10 + (2 - (int)pbStack_3c);
        while( true ) {
          uVar9 = (int)(uint)unaff_r11[((int)pbVar2 >> 3) + 1] >> ((uint)pbVar2 & 7) & 1;
          if (uVar7 == uVar9) goto LAB_0c20cd9c;
          if (pbVar2 == pbVar10) break;
          pbVar2 = pbVar2 + 1;
          uVar7 = uVar9;
        }
      }
      pbVar12 = pbVar12 + 1;
      pbVar10 = pbVar10 + (int)pbStack_3c;
      pbVar11 = pbVar11 + (int)pbStack_3c;
      pbVar4 = pbVar4 + (int)pbStack_3c;
      if (pbStack_3c == pbVar12) {
        pbVar11 = (byte *)0x0;
        pbVar2 = (byte *)0x0;
        iVar8 = 0;
        pbVar4 = pbVar11;
        pbVar10 = pbStack_3c;
        do {
          do {
            iVar1 = (int)pbVar11 >> 3;
            uVar7 = (uint)pbVar11 & 7;
            pbVar11 = pbVar11 + 1;
            if (((int)(uint)unaff_r11[iVar1 + 1] >> uVar7) << 0x1f < 0) {
              iVar8 = iVar8 + 1;
            }
          } while (pbVar10 != pbVar11);
          pbVar2 = pbVar2 + 1;
          pbVar10 = pbVar10 + (int)pbVar12;
          pbVar11 = pbVar4 + (int)pbVar12;
          pbVar4 = pbVar11;
        } while (pbStack_3c != pbVar2);
        uVar7 = (int)pbStack_3c * (int)pbStack_3c;
        iVar8 = uVar7 * -10 + iVar8 * 0x14;
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        return unaff_r10 + (((iVar8 + uVar7) - 1) / uVar7 - 1) * 10;
      }
    } while( true );
  }
  goto LAB_0c20ca20;
LAB_0c20cd9c:
  uVar3 = 0x325;
  uVar7 = 0x2cbdfd7c;
  uVar5 = 0x2cd86218;
  pbStack_34 = unaff_r11;
LAB_0c20cda8:
  pbVar4 = (byte *)0x2cbda4e4;
  func_0x0c596c78(3,0x2cbdfac8,uVar3,uVar5,0x2cbda4e4,uVar7);
  iVar1 = func_0x0c595d28();
LAB_0c20cdb6:
  if ((int)(uint)bStack_2a < iVar1) goto LAB_0c20ca86;
LAB_0c20ccca:
  uVar9 = 1;
  unaff_r10 = unaff_r10 + 0x28;
  uVar6 = uVar7;
LAB_0c20ca4c:
  pbVar4 = pbVar4 + 1;
  uVar7 = uVar9;
  if (unaff_r9 != pbVar4) goto LAB_0c20ca52;
  goto LAB_0c20ca92;
}


