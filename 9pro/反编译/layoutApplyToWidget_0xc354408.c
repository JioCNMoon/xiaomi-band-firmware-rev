// layoutApplyToWidget @ 0xc354408  (thumb)

undefined8
layoutApplyToWidget(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  
  param_1[0xc] = param_4;
  param_1[10] = param_4;
  param_1[3] = param_4;
  *param_1 = unaff_r4;
  uVar3 = func_0x0c152346();
  *(undefined4 *)(unaff_r5 + 4) = uVar3;
  if (((*(int *)(unaff_r10 + 4) == -7) && (*(int *)(unaff_r10 + 0xc) == -7)) &&
     (*(int *)(unaff_r10 + 0x14) == -7)) {
    iVar4 = func_0x0c35c2f8();
    cVar2 = *unaff_r6;
    *(int *)(unaff_r5 + 0x2c) = iVar4;
    if (cVar2 == '\0') {
      if (iVar4 != 0) {
        iVar4 = func_0x0c35c2f8();
        if (*unaff_r6 != '\0') goto LAB_0c35448e;
        if (iVar4 != 0) {
          func_0x0c35e5e0(1,0x2c709e6b,0x2c709e5a,0x99);
          if (*unaff_r6 != '\0') goto LAB_0c35448e;
          iVar5 = func_0x0c07110c(1,0x58);
          *(int *)(unaff_r5 + 8) = iVar5;
          if (iVar5 != 0) {
            if (*unaff_r6 != '\0') goto LAB_0c35448e;
            iVar4 = func_0x0c091b30(iVar5,iVar4);
            if (iVar4 == 0) {
              func_0x0c14c12c();
              iVar4 = func_0x0c35c2f8();
              if (*unaff_r6 != '\0') goto LAB_0c35448e;
              if ((iVar4 != 0) && (iVar5 = *(int *)(unaff_r5 + 8), iVar5 != 0)) {
                iVar6 = func_0x0c0665d8(0x2c70b7e8,iVar4,4);
                if (iVar6 == 0) {
                  iVar4 = 1;
                  uVar3 = 0x2c;
                }
                else {
                  uVar3 = 0x2734;
                }
                func_0x0c138714(*(undefined4 *)(iVar5 + 0x18),uVar3,iVar4);
                func_0x0c14c12c();
                *(int *)(unaff_r5 + 0x48) = unaff_r5 + 0x48;
                *(int *)(unaff_r5 + 0x4c) = unaff_r5 + 0x48;
                iVar4 = unaff_r5 + 0x40;
                *(int *)(unaff_r5 + 0x40) = iVar4;
                *(int *)(unaff_r5 + 0x44) = iVar4;
                puVar1 = (undefined4 *)(*(int *)(unaff_r7 + 4) + 8);
                *(undefined4 *)(unaff_r5 + 0x40) = *puVar1;
                *(undefined4 **)(unaff_r5 + 0x44) = puVar1;
                *(int *)(*(int *)(*(int *)(unaff_r7 + 4) + 8) + 4) = iVar4;
                *(int *)(*(int *)(unaff_r7 + 4) + 8) = iVar4;
                if (0xfffffff4 < unaff_r8) {
                  *unaff_r9 = *unaff_r9 + 1;
                }
                *(int **)(unaff_r5 + 0x18) = unaff_r9;
                *(uint *)(unaff_r5 + 0x1c) = unaff_r8;
                if (unaff_r8 == 0xffffffff) {
                  unaff_r9[10] = unaff_r5;
                }
                uVar3 = *(undefined4 *)(unaff_r5 + 0x18);
                uVar7 = *(undefined4 *)(unaff_r5 + 0x1c);
                goto LAB_0c354544;
              }
            }
          }
        }
      }
      goto LAB_0c3543de;
    }
  }
  else {
LAB_0c3543de:
    func_0x0c14da0e();
    func_0x0c35f0d4();
    *unaff_r6 = '\x01';
  }
LAB_0c35448e:
  func_0x0c070790();
  func_0x0c35baf8();
  uVar3 = 0;
  uVar7 = 6;
LAB_0c354544:
  return CONCAT44(uVar7,uVar3);
}


