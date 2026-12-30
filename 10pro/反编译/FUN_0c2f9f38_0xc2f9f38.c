// FUN_0c2f9f38 @ 0xc2f9f38  (thumb)

void FUN_0c2f9f38(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  
code_r0x0c2f9f38:
  if (in_ZR == '\0') {
    uVar7 = FUN_0c2e8f98();
    FUN_0c130d20(7,0x2cb54f0c,uVar7);
  }
LAB_0c2f9dfe:
  unaff_r10 = *(int *)(unaff_r10 + 4);
joined_r0x0c2f9e06:
  do {
    if (unaff_r10 == 0x20103dc0) {
      aod_alarm_cb();
      return;
    }
    if (*(char *)(unaff_r10 + 0x20) != '\0') {
      if (*(char *)(unaff_r7 + 2) == '\0') {
        FUN_0c2fa590(unaff_r7 + 2,*unaff_r7,*(undefined1 *)((int)unaff_r5 + 10));
        *(undefined1 *)(unaff_r7 + 2) = 1;
      }
      uVar7 = *(undefined4 *)(unaff_r9 + 0x38);
      cVar3 = *(char *)(unaff_r5 + 2);
      for (iVar4 = FUN_0c2e920c(uVar7); iVar4 != 0; iVar4 = FUN_0c2e922c(uVar7,iVar4)) {
        puVar5 = (undefined4 *)FUN_0c2e9250(iVar4);
        iVar6 = FUN_0c130b48();
        if ((iVar6 == 0) && (*(char *)((int)puVar5 + 6) == cVar3)) goto LAB_0c2f9dd8;
      }
      iVar4 = FUN_0c2fa5cc(unaff_r7 + 2,unaff_r10 + 0x14);
      if (iVar4 == 0) goto LAB_0c2f9dfe;
      uVar1 = *(undefined1 *)(unaff_r5 + 2);
      puVar5 = (undefined4 *)screen_init(0xc);
      if (puVar5 == (undefined4 *)0x0) {
        uVar7 = FUN_0c124180(0x2cb54ec8,0x98,0);
LAB_0c2f9f86:
        iVar4 = 2;
        goto LAB_0c2f9f74;
      }
      uVar7 = unaff_r7[1];
      *puVar5 = *unaff_r5;
      uVar2 = *(undefined2 *)(unaff_r5 + 1);
      *(undefined1 *)((int)puVar5 + 6) = uVar1;
      *(undefined2 *)(puVar5 + 1) = uVar2;
      puVar5[2] = uVar7;
      FUN_0c2e9268(*(undefined4 *)(unaff_r9 + 0x38),puVar5);
LAB_0c2f9dd8:
      if (*(char *)(unaff_r10 + 0x21) == '\0') goto LAB_0c2f9ee8;
      uVar8 = puVar5[2];
      uVar9 = unaff_r7[1];
      if (uVar9 < uVar8) {
        puVar5[2] = uVar9;
        unaff_r10 = *(int *)(unaff_r10 + 4);
        goto joined_r0x0c2f9e06;
      }
      if (*(int *)(unaff_r10 + 0x14) + uVar8 <= uVar9) {
        if (uVar9 < *(int *)(unaff_r10 + 0x18) + uVar8) goto LAB_0c2f9dfe;
        puVar5[2] = uVar9;
      }
      iVar4 = FUN_0c2e905c(*unaff_r7,*(undefined1 *)((int)unaff_r5 + 10));
      if ((iVar4 == *(int *)(unaff_r9 + 0x10)) ||
         ((*(int *)(unaff_r9 + 0x10) != 0 &&
          ((iVar4 == *(int *)(unaff_r9 + 0x14) ||
           ((*(int *)(unaff_r9 + 0x14) != 0 &&
            ((iVar4 == *(int *)(unaff_r9 + 0x18) ||
             ((*(int *)(unaff_r9 + 0x18) != 0 &&
              ((iVar4 == *(int *)(unaff_r9 + 0x1c) ||
               ((*(int *)(unaff_r9 + 0x1c) != 0 &&
                ((iVar4 == *(int *)(unaff_r9 + 0x20) ||
                 ((*(int *)(unaff_r9 + 0x20) != 0 &&
                  ((iVar4 == *(int *)(unaff_r9 + 0x24) ||
                   ((*(int *)(unaff_r9 + 0x24) != 0 &&
                    ((iVar4 == *(int *)(unaff_r9 + 0x28) ||
                     ((*(int *)(unaff_r9 + 0x28) != 0 &&
                      ((iVar4 == *(int *)(unaff_r9 + 0x2c) ||
                       ((*(int *)(unaff_r9 + 0x2c) != 0 &&
                        ((iVar4 == *(int *)(unaff_r9 + 0x30) ||
                         ((*(int *)(unaff_r9 + 0x30) != 0 && (iVar4 == *(int *)(unaff_r9 + 0x34)))))
                        )))))))))))))))))))))))))))))))) {
        iVar4 = FUN_0c3042a4(7);
        in_ZR = iVar4 == 0;
        goto code_r0x0c2f9f38;
      }
      uVar7 = FUN_0c2e905c(*unaff_r7,*(undefined1 *)((int)unaff_r5 + 10));
      iVar4 = *(int *)(unaff_r9 + 0x10);
      if (iVar4 == 0) {
LAB_0c2f9f74:
        *(undefined4 *)(unaff_r9 + (iVar4 + 4) * 4) = uVar7;
      }
      else {
        if (*(int *)(unaff_r9 + 0x14) == 0) {
          iVar4 = 1;
          goto LAB_0c2f9f74;
        }
        if (*(int *)(unaff_r9 + 0x18) == 0) goto LAB_0c2f9f86;
        if (*(int *)(unaff_r9 + 0x1c) == 0) {
          iVar4 = 3;
          goto LAB_0c2f9f74;
        }
        if (*(int *)(unaff_r9 + 0x20) == 0) {
          iVar4 = 4;
          goto LAB_0c2f9f74;
        }
        if (*(int *)(unaff_r9 + 0x24) == 0) {
          iVar4 = 5;
          goto LAB_0c2f9f74;
        }
        if (*(int *)(unaff_r9 + 0x28) == 0) {
          iVar4 = 6;
          goto LAB_0c2f9f74;
        }
        if (*(int *)(unaff_r9 + 0x2c) == 0) {
          iVar4 = 7;
          goto LAB_0c2f9f74;
        }
        if (*(int *)(unaff_r9 + 0x30) == 0) {
          iVar4 = 8;
          goto LAB_0c2f9f74;
        }
        if (*(int *)(unaff_r9 + 0x34) == 0) {
          iVar4 = 9;
          goto LAB_0c2f9f74;
        }
      }
      iVar4 = FUN_0c3042a4(7);
      if (iVar4 != 0) {
        uVar7 = FUN_0c2e8f98();
        FUN_0c130d20(7,0x2cb54f3c,uVar7);
      }
    }
LAB_0c2f9ee8:
    iVar4 = *(int *)(unaff_r10 + 8);
    if (*(int *)(unaff_r10 + 8) == 0) {
      iVar4 = unaff_r10;
    }
    (**(code **)(*(int *)(unaff_r10 + 0x24) + 4))(iVar4);
    unaff_r10 = *(int *)(unaff_r10 + 4);
  } while( true );
}


