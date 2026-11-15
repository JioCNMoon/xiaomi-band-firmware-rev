//  @ 0xc1afc18  (thumb)

void FUN_0c1afc18(undefined4 param_1,uint param_2,uint *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined8 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  int iVar5;
  uint in_r12;
  uint in_lr;
  undefined1 in_CY;
  uint uVar6;
  int unaff_s16;
  undefined8 uVar7;
  
code_r0x0c1afc18:
  iVar2 = (unaff_r11 - in_lr) - (uint)!(bool)in_CY;
  do {
    *(int *)(unaff_r7 + 8) = iVar2;
    uVar3 = *(uint *)(unaff_r7 + 8);
    iVar2 = uVar3 - (20000 >= in_r12);
    if (uVar3 == 0 && (20000 < in_r12) <= uVar3) goto LAB_0c1afc1e;
    if ((*(int *)(unaff_r4 + 0xa8) != 4) && (iVar2 = *unaff_r8, iVar2 == 1)) goto LAB_0c1afc1e;
    iVar2 = (unaff_r11 - in_lr) - (uint)(param_4 > param_2);
    if (in_lr < unaff_r11 || unaff_r11 - in_lr < (uint)(param_4 <= param_2)) {
      func_0x0c1903e8(unaff_r6,param_2,param_3,iVar2);
    }
    else {
      func_0x0c1903e8(unaff_s16,param_2,param_3,iVar2);
      func_0x0c1903e8(unaff_r9);
      func_0x0c1903e8(unaff_r10);
    }
LAB_0c1af65c:
    unaff_r6 = unaff_r4 + 0xb8;
    iVar2 = func_0x0c1903a4(unaff_r6);
    if (iVar2 == 0) {
      iVar2 = func_0x0c1903a4(unaff_r4 + 200);
      if (iVar2 != 0) goto LAB_0c1af66c;
      iVar2 = func_0x0c1903a4(unaff_r4 + 0xd8);
      if (iVar2 != 0) goto LAB_0c1af66c;
      iVar2 = func_0x0c1903a4(unaff_r4 + 0xe8);
      if (iVar2 != 0) goto LAB_0c1af66c;
    }
    else {
LAB_0c1af66c:
      uVar7 = uRam200be730;
      if ((*(int *)(unaff_r4 + 0xa8) == 4) || (*unaff_r8 != 1)) {
LAB_0c1af676:
        uRam200be730._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
        uRam200be730._0_4_ = (undefined4)uVar7;
        return;
      }
      iVar2 = func_0x0c1903a4(unaff_r6);
      uVar7 = uRam200be730;
      if (iVar2 != 0) goto LAB_0c1af676;
    }
    func_0x0c1903b4(unaff_r7 + 0x18,unaff_r6);
    unaff_s16 = unaff_r4 + 0xe8;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x1c);
    cVar1 = *(char *)(unaff_r7 + 0x18);
    unaff_r9 = unaff_r4 + 200;
    func_0x0c1903b4(unaff_r7 + 0x20,unaff_s16);
    unaff_r10 = unaff_r4 + 0xd8;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x24);
    func_0x0c1903b4(unaff_r7 + 0x28,unaff_r9);
    func_0x0c1903b4(unaff_r7 + 0x34,unaff_r10);
    param_3 = *(uint **)(unaff_r7 + 8);
    if (((((cVar1 == '\0') || (*(char *)(unaff_r7 + 0x28) == '\0')) ||
         (*(char *)(unaff_r7 + 0x34) == '\0')) || (*(char *)(unaff_r7 + 0x20) == '\0')) &&
       (((*(int *)(unaff_r4 + 0xa8) == 4 || (*unaff_r8 != 1)) || (cVar1 == '\0')))) {
      uVar4 = func_0x0c190382(unaff_r6);
      *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
      func_0x0c190382(unaff_r10);
      func_0x0c190382(unaff_r9);
      func_0x0c190382(unaff_s16);
      func_0x0c06b0e8(7,0x2c67a183,0x2c678615,*(undefined4 *)(unaff_r7 + 0xc));
      goto LAB_0c1af65c;
    }
    param_4 = *param_3;
    in_lr = param_3[1];
    param_2 = **(uint **)(unaff_r7 + 0xc);
    unaff_r11 = *(uint *)(*(int *)(unaff_r7 + 0xc) + 4);
    if (in_lr < unaff_r11 || unaff_r11 - in_lr < (uint)(param_4 <= param_2)) {
      iVar2 = (in_lr - unaff_r11) - (uint)(param_2 > param_4);
      if (in_lr <= unaff_r11 && (uint)(param_2 <= param_4) <= in_lr - unaff_r11) {
        in_CY = param_4 <= param_2;
        in_r12 = param_2 - param_4;
        goto code_r0x0c1afc18;
      }
LAB_0c1afc1e:
      *(uint **)(unaff_r7 + 4) = param_3;
      iVar5 = *(int *)(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x2c);
      uVar7 = func_0x0c18c7c4(iVar2);
      iVar2 = *(int *)(unaff_r7 + 4);
      *unaff_r5 = uVar7;
      *(undefined4 *)(unaff_r5 + 1) = *(undefined4 *)(iVar2 + 8);
      uVar4 = *(undefined4 *)(iVar2 + 0x10);
      *(undefined4 *)((int)unaff_r5 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      *(undefined4 *)(unaff_r5 + 2) = uVar4;
      if ((*(int *)(unaff_r4 + 0xa8) == 4) || (*unaff_r8 != 1)) {
        uVar7 = func_0x0c18c7c4();
        fRam200be738 = (float)*(uint *)(*(int *)(unaff_r7 + 0xc) + 8);
        uVar3 = *(uint *)(*(int *)(unaff_r7 + 8) + 8);
        if (cRam200a1af9 == '\x01') {
          uVar6 = *(uint *)(iVar5 + 8);
        }
        else {
          uVar3 = (uint)*(ushort *)(*(int *)(unaff_r7 + 8) + 0x14) * 13000 + (uVar3 - 1000000);
          uVar6 = (uint)*(ushort *)(iVar5 + 0x14) * 13000 + *(int *)(iVar5 + 8) + -1000000;
        }
        fRam200be740 = (float)uVar3;
        fRam200be73c = (float)uVar6;
      }
      else {
        fRam200be73c = 0.0;
        fRam200be738 = 0.0;
        fRam200be740 = 0.0;
        uVar7 = 0;
      }
      uRam200be730._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
      uRam200be730._0_4_ = (undefined4)uVar7;
      uVar4 = func_0x0c4621ac(fRam200be738,fRam200be73c,fRam200be740,*(undefined4 *)(unaff_r5 + 1),
                              *(undefined4 *)((int)unaff_r5 + 0xc),*(undefined4 *)(unaff_r5 + 2),
                              *(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)((int)unaff_r5 + 4),
                              (undefined4)uRam200be730,uRam200be730._4_4_);
      uRam200be730 = uVar7;
      *(undefined4 *)(unaff_r4 + 0xa8) = uVar4;
      func_0x0c1903e8(unaff_r6);
      func_0x0c1903e8(unaff_s16);
      func_0x0c1903e8(unaff_r10);
      func_0x0c1903e8(unaff_r9);
      iRam200be714 = iRam200be714 + 1;
      goto LAB_0c1af65c;
    }
    in_r12 = param_4 - param_2;
    iVar2 = (in_lr - unaff_r11) - (uint)(param_4 < param_2);
  } while( true );
}


