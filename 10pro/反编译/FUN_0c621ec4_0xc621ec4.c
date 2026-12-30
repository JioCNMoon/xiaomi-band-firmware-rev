// FUN_0c621ec4 @ 0xc621ec4  (thumb)

void FUN_0c621ec4(uint param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r6;
  uint uVar6;
  int unaff_r7;
  int *unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint *unaff_r11;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  puVar3 = (uint *)(unaff_r10 + (unaff_r6 >> 0x18) * 0x10);
  if (param_3 == 3) {
    param_1 = *param_4;
    if ((char)puVar3[2] != '\x03') {
      if ((char)puVar3[2] == '\x13') {
        uVar10 = FUN_0c67de50();
        goto LAB_0c622e3e;
      }
      goto LAB_0c621722;
    }
    uVar6 = *puVar3;
    uVar4 = puVar3[1];
    uVar5 = uVar6 + 1;
    uVar2 = uVar4 + (0xfffffffe < uVar6);
    if (uVar2 == 0 && (1 < uVar5) <= uVar2) {
      if (uVar4 == 0 && uVar6 == 0) {
        FUN_0c611ff0(*(undefined4 *)(unaff_r7 + 0x24),0x2cc056e8,uVar5,uVar2 - (1 >= uVar5));
        FUN_0c611ff0(*(undefined4 *)(unaff_r7 + 0x24),0x2cc056cc);
        puVar3 = *(uint **)(unaff_r7 + 0x24);
        FUN_0c611ff0(puVar3,0x2cc05704);
        uVar10 = FUN_0c67de50(*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
        iVar1 = FUN_0c67e3cc((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
        if (iVar1 == 0) {
          if (*(int *)(unaff_r7 + 0x18) == 0) {
            uVar10 = FUN_0c67e7f8(*(undefined4 *)(unaff_r7 + 0x10),
                                  *(int *)(unaff_r7 + 8) + -0x80000000,-*(int *)(unaff_r7 + 0x18),
                                  -(uint)(*(int *)(unaff_r7 + 0x18) != 0));
            goto LAB_0c622a58;
          }
          iVar1 = *(int *)(unaff_r7 + 0x28);
          puVar3 = puVar3 + (uVar6 >> 0xf) + 1;
          param_1 = 0;
        }
        else {
          uVar10 = FUN_0c67e7f8(-1 - *(int *)(unaff_r7 + 0x10),0x7fffffff - *(int *)(unaff_r7 + 8),
                                *(undefined4 *)(unaff_r7 + 0x18),0);
LAB_0c622a58:
          param_1 = (uint)uVar10;
          *(undefined8 *)(unaff_r9 + 4) = uVar10;
          *(undefined1 *)(unaff_r9 + 6) = 3;
          iVar1 = *(int *)(unaff_r7 + 0x28);
        }
        if (iVar1 != 0) {
          param_1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),puVar3);
          iVar1 = *unaff_r8;
          *(uint *)(unaff_r7 + 0x28) = param_1;
          unaff_r10 = iVar1 + 0x10;
        }
        uVar5 = *puVar3;
        goto LAB_0c620de6;
      }
      uVar5 = 0;
      uVar2 = 0;
    }
    else {
      uVar5 = uVar6;
      uVar2 = uVar4;
      FUN_0c67e758(param_1,param_4[1]);
      param_1 = uVar2 | uVar5;
      if ((param_1 != 0) && ((int)(uVar4 ^ uVar2) < 0)) {
        bVar7 = CARRY4(uVar6,uVar5);
        uVar5 = uVar6 + uVar5;
        uVar2 = uVar4 + uVar2 + bVar7;
      }
    }
    *unaff_r9 = uVar5;
    unaff_r9[1] = uVar2;
    *(undefined1 *)(unaff_r9 + 2) = 3;
    unaff_r11 = unaff_r11 + 1;
LAB_0c621722:
    iVar1 = *(int *)(unaff_r7 + 0x28);
  }
  else {
    if (param_3 != 0x13) goto LAB_0c621722;
    uVar10 = *(undefined8 *)param_4;
    if ((char)puVar3[2] == '\x13') {
LAB_0c622e3e:
      uVar11 = *(undefined8 *)puVar3;
      *(undefined8 *)(unaff_r7 + 0x10) = uVar11;
      uVar9 = (undefined4)uVar11;
    }
    else {
      if ((char)puVar3[2] != '\x03') goto LAB_0c621722;
      uVar11 = FUN_0c67de50(*puVar3,puVar3[1]);
      uVar9 = (undefined4)uVar11;
      *(undefined8 *)(unaff_r7 + 0x10) = uVar11;
    }
    unaff_r11 = unaff_r11 + 1;
    uVar10 = FUN_0c6813f8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar9);
    uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar9 = (undefined4)uVar10;
    iVar1 = FUN_0c67e3cc(uVar9,uVar8,0,0);
    if (iVar1 == 0) {
      param_1 = FUN_0c67e390(uVar9,uVar8,0,0);
      if (param_1 != 0) {
        param_1 = FUN_0c67e3cc(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),0,0
                              );
        goto joined_r0x0c6235b4;
      }
    }
    else {
      param_1 = FUN_0c67e390(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),0,0);
joined_r0x0c6235b4:
      if (param_1 != 0) {
        uVar10 = fusion_center_subscribe_all
                           (uVar9,uVar8,*(undefined4 *)(unaff_r7 + 0x10),
                            *(undefined4 *)(unaff_r7 + 0x14));
        param_1 = (uint)uVar10;
      }
    }
    *(undefined8 *)unaff_r9 = uVar10;
    *(undefined1 *)(unaff_r9 + 2) = 0x13;
    iVar1 = *(int *)(unaff_r7 + 0x28);
  }
  if (iVar1 != 0) {
    param_1 = FUN_0c612150(*(undefined4 *)(unaff_r7 + 0x24),unaff_r11);
    iVar1 = *unaff_r8;
    *(uint *)(unaff_r7 + 0x28) = param_1;
    unaff_r10 = iVar1 + 0x10;
  }
  uVar5 = *unaff_r11;
LAB_0c620de6:
                    /* WARNING: Could not emulate address calculation at 0x0c620dec */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uVar5 & 0x7f) * 4 + 0x2cd47830))
            (param_1,unaff_r10 + ((uVar5 << 0x11) >> 0x18) * 0x10 + 0x30);
  return;
}


