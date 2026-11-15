//  @ 0xc3543f6  (thumb)

undefined8 FUN_0c3543f6(void)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  char *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  
  puVar3 = (undefined4 *)func_0x0c071170();
  if (*unaff_r6 != '\0') goto LAB_0c35448e;
  if (puVar3 == (undefined4 *)0x0) {
LAB_0c3543de:
    func_0x0c14da0e();
    func_0x0c35f0d4();
    *unaff_r6 = '\x01';
  }
  else {
    puVar3[0xc] = 0;
    puVar3[10] = 0;
    puVar3[3] = 0;
    *puVar3 = unaff_r4;
    uVar6 = func_0x0c152346();
    puVar3[1] = uVar6;
    if (((*(int *)(unaff_r10 + 4) != -7) || (*(int *)(unaff_r10 + 0xc) != -7)) ||
       (*(int *)(unaff_r10 + 0x14) != -7)) goto LAB_0c3543de;
    iVar4 = func_0x0c35c2f8();
    cVar2 = *unaff_r6;
    puVar3[0xb] = iVar4;
    if (cVar2 == '\0') {
      if (iVar4 != 0) {
        iVar4 = func_0x0c35c2f8();
        if (*unaff_r6 != '\0') goto LAB_0c35448e;
        if (iVar4 != 0) {
          func_0x0c35e5e0(1,0x2c709e6b,0x2c709e5a,0x99);
          if (*unaff_r6 != '\0') goto LAB_0c35448e;
          iVar5 = func_0x0c07110c(1,0x58);
          puVar3[2] = iVar5;
          if (iVar5 != 0) {
            if (*unaff_r6 != '\0') goto LAB_0c35448e;
            iVar4 = func_0x0c091b30(iVar5,iVar4);
            if (iVar4 == 0) {
              func_0x0c14c12c();
              iVar4 = func_0x0c35c2f8();
              if (*unaff_r6 != '\0') goto LAB_0c35448e;
              if ((iVar4 != 0) && (iVar5 = puVar3[2], iVar5 != 0)) {
                iVar7 = func_0x0c0665d8(0x2c70b7e8,iVar4,4);
                if (iVar7 == 0) {
                  iVar4 = 1;
                  uVar6 = 0x2c;
                }
                else {
                  uVar6 = 0x2734;
                }
                func_0x0c138714(*(undefined4 *)(iVar5 + 0x18),uVar6,iVar4);
                func_0x0c14c12c();
                puVar3[0x12] = puVar3 + 0x12;
                puVar3[0x13] = puVar3 + 0x12;
                puVar9 = puVar3 + 0x10;
                puVar3[0x10] = puVar9;
                puVar3[0x11] = puVar9;
                puVar1 = (undefined4 *)(*(int *)(unaff_r7 + 4) + 8);
                puVar3[0x10] = *puVar1;
                puVar3[0x11] = puVar1;
                *(undefined4 **)(*(int *)(*(int *)(unaff_r7 + 4) + 8) + 4) = puVar9;
                *(undefined4 **)(*(int *)(unaff_r7 + 4) + 8) = puVar9;
                if (0xfffffff4 < unaff_r8) {
                  *unaff_r9 = *unaff_r9 + 1;
                }
                puVar3[6] = unaff_r9;
                puVar3[7] = unaff_r8;
                if (unaff_r8 == 0xffffffff) {
                  unaff_r9[10] = (int)puVar3;
                }
                uVar6 = puVar3[6];
                uVar8 = puVar3[7];
                goto LAB_0c354544;
              }
            }
          }
        }
      }
      goto LAB_0c3543de;
    }
  }
LAB_0c35448e:
  func_0x0c070790(puVar3);
  func_0x0c35baf8();
  uVar6 = 0;
  uVar8 = 6;
LAB_0c354544:
  return CONCAT44(uVar8,uVar6);
}


