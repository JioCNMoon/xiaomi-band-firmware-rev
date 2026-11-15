//  @ 0xc354580  (thumb)

undefined8
FUN_0c354580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 unaff_r10;
  int unaff_r11;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 auStack_2c [2];
  
  uVar9 = *param_6;
  iVar8 = param_6[1];
  uVar10 = func_0x0c152346(param_3,param_4,uRam200d59b4);
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if (cRam200d59cc == '\0') {
    if (iVar2 == 0) {
      uVar3 = 0x10e;
LAB_0c3545b0:
      func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar3);
      func_0x0c35f0d4(param_1);
      cRam200d59cc = '\x01';
      goto LAB_0c3545a4;
    }
    if (iVar8 == -7) {
      uVar3 = func_0x0c35c2f8(param_1,uVar3,uVar9,0xfffffff9);
      *(undefined4 *)(iVar2 + 0x30) = uVar3;
      uVar6 = *(undefined4 *)(iVar2 + 8);
      uVar9 = func_0x0c434888();
      func_0x0c090890(uVar6,uVar3,uVar9);
    }
    else {
      uVar10 = func_0x0c17b934(param_1,uVar3,uVar9,iVar8,0);
      iVar5 = (int)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) {
        iVar5 = *(int *)((int)uVar10 + 0x28);
        piVar4 = *(int **)(iVar5 + 0xc);
        if (*(char *)(piVar4[10] + 4) == '\0') {
          unaff_r11 = *(int *)(iVar5 + 0x10);
          unaff_r10 = *(undefined4 *)(iVar5 + 0x14);
          uVar10 = CONCAT44(0xffffffff,piVar4);
          *piVar4 = *piVar4 + 1;
        }
        else {
          uVar10 = func_0x0c17afc4(param_1);
          iVar5 = (int)((ulonglong)uVar10 >> 0x20);
          if (iVar5 == 6) goto LAB_0c35466e;
        }
        uVar11 = func_0x0c17b90c(param_1,auStack_2c);
        func_0x0c35baf8(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                        (int)((ulonglong)uVar10 >> 0x20));
        cVar1 = cRam200d59cc;
        if ((int)uVar11 == 0) {
          uVar3 = 0;
          uVar9 = 6;
          goto LAB_0c354638;
        }
        iVar5 = (int)uVar11 + unaff_r11;
        *(int *)(iVar2 + 0x30) = iVar5;
        if (cVar1 != '\0') goto LAB_0c3545a4;
        auStack_2c[0] = unaff_r10;
        uVar10 = func_0x0c090890(*(undefined4 *)(iVar2 + 8),iVar5,unaff_r10);
        iVar5 = (int)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 == 0) {
          uVar3 = 0x121;
          goto LAB_0c3545b0;
        }
      }
LAB_0c35466e:
      if (iVar8 == -1) {
        uVar10 = func_0x0c35ce5e(param_1,iVar5,uVar9,0xffffffff);
        uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar3 = func_0x0c35c2f8(param_1,uVar9,(int)uVar10,uVar9);
        cVar1 = cRam200d59cc;
        *(undefined4 *)(iVar2 + 0x30) = uVar3;
        if (cVar1 != '\0') goto LAB_0c3545a4;
        uVar7 = *(undefined4 *)(iVar2 + 8);
        uVar6 = func_0x0c434888();
        uVar11 = func_0x0c090890(uVar7,uVar3,uVar6);
        if ((int)uVar11 != 0) {
          uVar3 = 0x12a;
          goto LAB_0c3545b0;
        }
        func_0x0c35baf8(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar9);
      }
    }
    uVar3 = 1;
  }
  else {
LAB_0c3545a4:
    uVar3 = 0;
  }
  uVar9 = 1;
LAB_0c354638:
  return CONCAT44(uVar9,uVar3);
}


