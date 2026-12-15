// FUN_0ca04034 @ 0xca04034  (thumb)

int FUN_0ca04034(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  int iVar7;
  char acStack_90 [2];
  char cStack_8e;
  undefined8 uStack_88;
  short sStack_80;
  
  iVar1 = *param_1;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  if ((((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) ||
      (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 0x10), pcVar5 == (code *)0x0)) ||
     ((iVar1 = (*pcVar5)(iVar1,acStack_90), iVar1 != 0 || (acStack_90[0] == '\0')))) {
    iVar1 = -0x13;
    goto LAB_0ca040d4;
  }
  if ((param_2 != 0) && (cStack_8e == '\0')) {
    iVar1 = -0xd;
    goto LAB_0ca040d4;
  }
  *(undefined8 *)(param_1 + 8) = uStack_88;
  param_1[6] = (int)sStack_80;
  param_1[7] = (int)sStack_80 >> 0x1f;
  piVar2 = (int *)FUN_0ca57fd4();
  param_1[0x1c] = (int)piVar2;
  if (piVar2 == (int *)0x0) {
    iVar1 = -0xc;
    goto LAB_0ca040d4;
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (((*param_1 == 0) || (iVar1 = *(int *)(*param_1 + 0x14), iVar1 == 0)) ||
     (pcVar5 = *(code **)(iVar1 + 8), pcVar5 == (code *)0x0)) {
LAB_0ca04370:
    iVar1 = -0x13;
  }
  else {
    iVar7 = 1;
    iVar1 = (*pcVar5)();
    if (iVar1 == 1) {
      uVar6 = FUN_0ca03af8(param_1);
      uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 == 0) {
LAB_0ca04204:
        if (*(char *)((int)param_1 + 0x6b) != '\x02') {
          return 0;
        }
        iVar1 = FUN_0ca03f2c(param_1,uVar4,param_1[0x10],param_1[0x11],iVar7);
        if (iVar1 == 0) {
          piVar2 = (int *)param_1[0x1c];
          if (((*piVar2 == 0x41615252) && (piVar2[0x79] == 0x61417272)) &&
             (piVar2[0x7f] == -0x55ab0000)) {
            param_1[0x17] = piVar2[0x7a];
            param_1[0x18] = piVar2[0x7b];
            return 0;
          }
          goto LAB_0ca04370;
        }
        iVar1 = -0x13;
        piVar2 = (int *)param_1[0x1c];
      }
      else {
        iVar1 = param_1[0x1c];
        iVar3 = iVar7;
        if (*(char *)(iVar1 + 0x1c2) == '\0') {
LAB_0ca04144:
          if (*(char *)(iVar1 + 0x1d2) != '\0') {
            param_1[10] = *(int *)(iVar1 + 0x1d6);
            param_1[0xb] = 0;
            if (((*param_1 == 0) || (iVar1 = *(int *)(*param_1 + 0x14), iVar1 == 0)) ||
               (pcVar5 = *(code **)(iVar1 + 8), pcVar5 == (code *)0x0)) {
LAB_0ca0438c:
              iVar3 = -0x13;
            }
            else {
              iVar7 = 1;
              iVar3 = (*pcVar5)();
              if (iVar3 == 1) {
                uVar6 = FUN_0ca03af8(param_1);
                uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
                if ((int)uVar6 == 0) goto LAB_0ca04204;
                iVar1 = *param_1;
                if (((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) ||
                   (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 8), pcVar5 == (code *)0x0))
                goto LAB_0ca0437a;
                iVar1 = (*pcVar5)(iVar1,param_1[0x1c],0,0,1);
                if (iVar1 != 1) goto LAB_0ca042d2;
                iVar1 = param_1[0x1c];
                goto LAB_0ca04196;
              }
              if (-1 < iVar3) goto LAB_0ca0438c;
            }
            iVar7 = param_1[10];
            FUN_0ca4ef40(0xa03,0,0x2ccf84bc,0x2ce26134,iVar7,iVar3);
            iVar1 = param_1[0x1c];
            iVar3 = iVar7;
          }
LAB_0ca04196:
          if (*(char *)(iVar1 + 0x1e2) != '\0') {
            param_1[10] = *(int *)(iVar1 + 0x1e6);
            param_1[0xb] = 0;
            if (((*param_1 == 0) || (iVar1 = *(int *)(*param_1 + 0x14), iVar1 == 0)) ||
               (pcVar5 = *(code **)(iVar1 + 8), pcVar5 == (code *)0x0)) {
LAB_0ca04392:
              iVar3 = -0x13;
            }
            else {
              iVar7 = 1;
              iVar3 = (*pcVar5)();
              if (iVar3 == 1) {
                uVar6 = FUN_0ca03af8(param_1);
                uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
                if ((int)uVar6 == 0) goto LAB_0ca04204;
                iVar1 = *param_1;
                if (((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) ||
                   (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 8), pcVar5 == (code *)0x0))
                goto LAB_0ca0437a;
                iVar1 = (*pcVar5)(iVar1,param_1[0x1c],0,0,1);
                if (iVar1 != 1) goto LAB_0ca042d2;
                iVar1 = param_1[0x1c];
                goto LAB_0ca0419e;
              }
              if (-1 < iVar3) goto LAB_0ca04392;
            }
            iVar7 = param_1[10];
            FUN_0ca4ef40(0xa03,0,0x2ccf84bc,0x2ce26134,iVar7,iVar3);
            iVar1 = param_1[0x1c];
            iVar3 = iVar7;
          }
LAB_0ca0419e:
          if (*(char *)(iVar1 + 0x1f2) != '\0') {
            param_1[10] = *(int *)(iVar1 + 0x1f6);
            param_1[0xb] = 0;
            if (((*param_1 == 0) || (iVar1 = *(int *)(*param_1 + 0x14), iVar1 == 0)) ||
               (pcVar5 = *(code **)(iVar1 + 8), pcVar5 == (code *)0x0)) {
LAB_0ca04386:
              iVar3 = -0x13;
            }
            else {
              iVar7 = 1;
              iVar3 = (*pcVar5)();
              if (iVar3 == 1) {
                uVar6 = FUN_0ca03af8(param_1);
                uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
                if ((int)uVar6 == 0) goto LAB_0ca04204;
                iVar1 = *param_1;
                if (((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) ||
                   (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 8), pcVar5 == (code *)0x0))
                goto LAB_0ca0437a;
                iVar1 = (*pcVar5)(iVar1,param_1[0x1c],0,0,1);
                if (iVar1 != 1) goto LAB_0ca042d2;
                goto LAB_0ca041ee;
              }
              if (-1 < iVar3) goto LAB_0ca04386;
            }
            iVar1 = param_1[10];
            FUN_0ca4ef40(0xa03,0,0x2ccf84bc,0x2ce26134,iVar1,iVar3);
            iVar3 = iVar1;
          }
LAB_0ca041ee:
          FUN_0ca4ef40(0xa03,0,0x2ccf8514,0x2ce26134,iVar3);
          iVar1 = -0x16;
          piVar2 = (int *)param_1[0x1c];
        }
        else {
          param_1[10] = *(int *)(iVar1 + 0x1c6);
          param_1[0xb] = 0;
          if (((*param_1 == 0) || (iVar1 = *(int *)(*param_1 + 0x14), iVar1 == 0)) ||
             (pcVar5 = *(code **)(iVar1 + 8), pcVar5 == (code *)0x0)) {
LAB_0ca04380:
            iVar3 = -0x13;
LAB_0ca0412e:
            iVar7 = param_1[10];
            FUN_0ca4ef40(0xa03,0,0x2ccf84bc,0x2ce26134,iVar7,iVar3);
            iVar1 = param_1[0x1c];
            iVar3 = iVar7;
            goto LAB_0ca04144;
          }
          iVar7 = 1;
          iVar3 = (*pcVar5)();
          if (iVar3 != 1) {
            if (-1 < iVar3) goto LAB_0ca04380;
            goto LAB_0ca0412e;
          }
          uVar6 = FUN_0ca03af8(param_1);
          uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
          if ((int)uVar6 == 0) goto LAB_0ca04204;
          iVar1 = *param_1;
          if (((iVar1 == 0) || (*(int *)(iVar1 + 0x14) == 0)) ||
             (pcVar5 = *(code **)(*(int *)(iVar1 + 0x14) + 8), pcVar5 == (code *)0x0)) {
LAB_0ca0437a:
            iVar1 = -0x13;
          }
          else {
            iVar1 = (*pcVar5)(iVar1,param_1[0x1c],0,0,1);
            if (iVar1 == 1) {
              iVar1 = param_1[0x1c];
              goto LAB_0ca04144;
            }
LAB_0ca042d2:
            if (-1 < iVar1) goto LAB_0ca0437a;
          }
          FUN_0ca4ef40(0xa03,0,0x2ccf84e8,0x2ce26134,iVar1);
          piVar2 = (int *)param_1[0x1c];
        }
      }
    }
    else {
      if (-1 < iVar1) {
        iVar1 = -0x13;
      }
      piVar2 = (int *)param_1[0x1c];
    }
  }
  FUN_0ca57f88(piVar2);
  param_1[0x1c] = 0;
LAB_0ca040d4:
  *(undefined1 *)(param_1 + 0x1a) = 0;
  return iVar1;
}


