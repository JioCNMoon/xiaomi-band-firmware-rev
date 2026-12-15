// FUN_0ca56ae4 @ 0xca56ae4  (thumb)

void FUN_0ca56ae4(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *unaff_r6;
  uint *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*(int *)(param_1 + 0x164) == 0) || (iVar2 = FUN_0ca55ee0(), iVar2 < 0)) {
    iVar2 = FUN_0ca42594(param_1);
    if (iVar2 < 0) {
      uVar3 = 0;
      iVar2 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(param_1,param_2);
      uVar3 = *(uint *)(param_2 + -4);
      unaff_r6 = (uint *)(uVar3 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        param_4 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_2,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,uStack_20,uStack_1c);
        iVar2 = FUN_0ca42720(param_1);
        if (iVar2 < 0) goto LAB_0ca56cc4;
        FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return;
      }
      *(uint *)(param_2 + -4) = uVar3 & 0xfffffffe;
      uVar3 = uVar3 & 0xfffffffc;
      iVar2 = param_2 + -8;
      *(uint *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) - uVar3;
      puVar7 = (uint *)(iVar2 + uVar3);
      param_4 = puVar7[1];
      if ((int)(param_4 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(param_4 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar7 = uVar3;
        puVar7[1] = param_4 | 2;
      }
      else {
        param_4 = param_4 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar7 + param_4);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar7 + param_4) != param_4) goto LAB_0ca56cd8;
        uVar4 = puVar7[3];
        if (uVar4 == 0) goto LAB_0ca56d04;
        uVar8 = puVar7[2];
        *(uint *)(uVar4 + 8) = uVar8;
        if (uVar8 != 0) {
          *(uint *)(uVar8 + 0xc) = puVar7[3];
        }
        uVar3 = uVar3 + param_4;
        *(uint *)(param_2 + -4) = *(uint *)(param_2 + -4) & 3 | uVar3;
        *unaff_r6 = uVar3;
        puVar7 = unaff_r6;
      }
      if (*(int *)(param_2 + -4) << 0x1e < 0) {
        iVar2 = iVar2 - *(uint *)(param_2 + -8);
        param_4 = *(uint *)(iVar2 + 4);
        unaff_r6 = (uint *)(param_4 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_2 + -8) != (param_4 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar4 = *(uint *)(iVar2 + 0xc);
        if (uVar4 == 0) goto LAB_0ca56d0c;
        iVar5 = *(int *)(iVar2 + 8);
        *(int *)(uVar4 + 8) = iVar5;
        if (iVar5 != 0) {
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        uVar3 = uVar3 + (param_4 & 0xfffffffc);
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 3 | uVar3;
        *puVar7 = uVar3;
      }
      uVar3 = *(uint *)(iVar2 + 4);
      uVar4 = uVar3 & 0xfffffffc;
      param_4 = uVar3;
      if (uVar4 < 0x10) goto LAB_0ca56cec;
      param_4 = uVar3 << 0x1f;
      if ((int)param_4 < 0) goto LAB_0ca56cf8;
      if (uVar4 < 0x400000) {
        iVar6 = (0x1f - LZCOUNT(uVar3 >> 4)) * 0x10;
        iVar5 = iVar6 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar6 = 0x120;
      }
      param_4 = iVar6 + param_1;
      uVar9 = CONCAT44(iVar5 + param_1,iVar2);
      uVar8 = iVar5 + param_1;
      uVar1 = *(uint *)(param_4 + 0x34);
      if (*(uint *)(param_4 + 0x34) == 0) {
        uVar4 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar3 = uVar1;
        param_4 = *(uint *)(uVar3 + 4);
        if ((param_4 == 0) || (param_4 = param_4 & 0xfffffffc, uVar4 <= param_4)) {
          *(int *)(uVar8 + 8) = iVar2;
          *(uint *)(iVar2 + 8) = uVar3;
          *(uint *)(iVar2 + 0xc) = uVar8;
          *(int *)(uVar3 + 0xc) = iVar2;
          goto LAB_0ca56be2;
        }
        param_4 = *(uint *)(uVar3 + 8);
        uVar8 = uVar3;
        uVar1 = param_4;
      } while (param_4 != 0);
    }
    *(int *)(uVar3 + 8) = iVar2;
    *(uint *)(iVar2 + 8) = param_4;
    *(uint *)(iVar2 + 0xc) = uVar3;
LAB_0ca56be2:
    while (iVar2 = FUN_0ca42720(param_1), iVar2 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar4 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar9 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar2 = (int)uVar9;
      *(int *)(param_4 + 0x34) = iVar2;
      *(uint *)(iVar2 + 8) = uVar4;
      *(int *)(iVar2 + 0xc) = (int)((ulonglong)uVar9 >> 0x20);
    }
  }
  return;
}


