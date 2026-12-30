// FUN_0c25767c @ 0xc25767c  (thumb)

int FUN_0c25767c(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = 1;
  }
  else {
    if ((param_2 == (int *)0x0) || (*param_2 != param_4 + -0x3f2ccf71)) {
      return 2;
    }
    iVar1 = param_2[0x1e];
    if (iVar1 != 0) {
      if (iVar1 != unaff_r5) {
        return 2;
      }
      if ((int)((uint)*(byte *)(unaff_r5 + 0x10d) << 0x1d) < 0) {
        iVar1 = 8;
      }
      else {
        if (*(byte *)(param_2 + 0xd) < 0xf) {
          *(int *)(unaff_r5 + 0x10) = *(int *)(unaff_r5 + 0x10) + -1;
        }
        if ((param_2[6] != 0) &&
           ((5 < *(byte *)(param_2 + 0xd) - 9 || (FUN_0c23bb1c(param_2[6],2), param_2[6] != 0)))) {
          FUN_0c25706c(param_2,*(undefined1 *)((int)param_2 + 0x35));
        }
        FUN_0c2575f8(param_2);
        if (param_2[7] != 0) {
          if ((char)param_2[0xd] == '\x01') {
            iVar1 = unaff_r5 + 0x24;
          }
          else {
            iVar1 = unaff_r5 + 0x34;
          }
          FUN_0c250450(iVar1,param_2 + 7,0);
        }
        if (((char)param_2[0xd] != '\x01') && ((char)param_2[0xd] != '\x10')) {
          if (param_2[5] == 0) {
            *(int *)(unaff_r5 + 4) = param_2[4];
          }
          else {
            *(int *)(param_2[5] + 0x10) = param_2[4];
          }
          if (param_2[4] == 0) {
            *(int *)(unaff_r5 + 8) = param_2[5];
          }
          else {
            *(int *)(param_2[4] + 0x14) = param_2[5];
          }
          param_2[4] = 0;
          param_2[5] = 0;
        }
        if ((char)param_2[0x1d] == '\x01') {
          param_2[0x1c] = 0;
          *(undefined1 *)(param_2 + 0x1d) = 0;
        }
        FUN_0c24711c(param_2 + 0x33a);
        *(undefined1 *)(param_2 + 0xd) = 0xf;
        FUN_0c255cbc();
        iVar1 = param_2[6];
        if (iVar1 != 0) {
          FUN_0c239cac(iVar1,param_2);
          FUN_0c250450(iVar1 + 0x1e8,param_2 + 10,0);
        }
        param_2[6] = 0;
        if ((((*(char *)((int)param_2 + 0x65a) != '\0') && (param_2[0x1f] == 0)) &&
            (iVar1 = FUN_0c23ba78(param_2,unaff_r7 + 4), iVar1 != -1)) &&
           (*(int *)(unaff_r7 + 4) != 0)) {
          FUN_0c23a150(param_2,*(int *)(unaff_r7 + 4),1);
          FUN_0c2641ec(param_2,*(undefined4 *)(unaff_r7 + 4),1);
        }
        if (param_2[0x207] != -1 || param_2[0x206] != -1) {
          FUN_0c23a224(param_2,param_2[0x200],0,&UNK_0c3160a1);
        }
        param_2[0x200] = 0;
        param_2[0x1e] = 0;
        for (piVar2 = *(int **)(unaff_r5 + 0x14); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
          if (*(int **)(*piVar2 + 0x10) == param_2) {
            FUN_0c250450(unaff_r5 + 0x14,piVar2,0);
            break;
          }
        }
        piVar2 = *(int **)(unaff_r5 + 0x24);
        *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + -1;
        if (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          *(undefined4 *)(iVar1 + 0x10) = 0;
          if (*(int *)(unaff_r5 + 4) == 0) {
            *(undefined4 *)(iVar1 + 0x14) = 0;
            *(int *)(unaff_r5 + 4) = iVar1;
          }
          else {
            iVar3 = *(int *)(unaff_r5 + 8);
            *(int *)(iVar3 + 0x10) = iVar1;
            *(int *)(iVar1 + 0x14) = iVar3;
          }
          *(int *)(unaff_r5 + 8) = iVar1;
          if (*(char *)(iVar1 + 0x34) != '\x02') {
            *(undefined1 *)(iVar1 + 0x34) = 2;
            FUN_0c2629e8(iVar1);
          }
          FUN_0c250450(unaff_r5 + 0x24,piVar2,0);
          FUN_0c256d08(iVar1,8,0,0);
          *(byte *)(iVar1 + 0xce1) = *(byte *)(iVar1 + 0xce1) | 0x10;
        }
        iVar1 = FUN_0c256c10();
      }
    }
  }
  return iVar1;
}


