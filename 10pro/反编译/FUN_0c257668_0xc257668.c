// FUN_0c257668 @ 0xc257668  (thumb)

int * FUN_0c257668(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [2];
  
  if (param_1 == (int *)0x0) {
    return (int *)0x1;
  }
  if (*param_1 == 0xbab1e) {
    if ((param_2 == (int *)0x0) || (*param_2 != -0x3f212453)) {
      return (int *)0x2;
    }
    piVar1 = (int *)param_2[0x1e];
    if (piVar1 != (int *)0x0) {
      if (piVar1 != param_1) {
        return (int *)0x2;
      }
      if ((int)((uint)*(byte *)((int)param_1 + 0x10d) << 0x1d) < 0) {
        piVar1 = (int *)0x8;
      }
      else {
        if (*(byte *)(param_2 + 0xd) < 0xf) {
          param_1[4] = param_1[4] + -1;
        }
        if ((param_2[6] != 0) &&
           ((5 < *(byte *)(param_2 + 0xd) - 9 || (FUN_0c23bb1c(param_2[6],2), param_2[6] != 0)))) {
          FUN_0c25706c(param_2,*(undefined1 *)((int)param_2 + 0x35));
        }
        FUN_0c2575f8(param_2);
        if (param_2[7] != 0) {
          if ((char)param_2[0xd] == '\x01') {
            piVar1 = param_1 + 9;
          }
          else {
            piVar1 = param_1 + 0xd;
          }
          FUN_0c250450(piVar1,param_2 + 7,0);
        }
        if (((char)param_2[0xd] != '\x01') && ((char)param_2[0xd] != '\x10')) {
          if (param_2[5] == 0) {
            param_1[1] = param_2[4];
          }
          else {
            *(int *)(param_2[5] + 0x10) = param_2[4];
          }
          if (param_2[4] == 0) {
            param_1[2] = param_2[5];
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
        FUN_0c255cbc(param_1,param_2);
        iVar3 = param_2[6];
        if (iVar3 != 0) {
          FUN_0c239cac(iVar3,param_2);
          FUN_0c250450(iVar3 + 0x1e8,param_2 + 10,0);
        }
        param_2[6] = 0;
        if ((((*(char *)((int)param_2 + 0x65a) != '\0') && (param_2[0x1f] == 0)) &&
            (iVar3 = FUN_0c23ba78(param_2,aiStack_1c), iVar3 != -1)) && (aiStack_1c[0] != 0)) {
          FUN_0c23a150(param_2,aiStack_1c[0],1);
          FUN_0c2641ec(param_2,aiStack_1c[0],1);
        }
        if (param_2[0x207] != -1 || param_2[0x206] != -1) {
          FUN_0c23a224(param_2,param_2[0x200],0,&UNK_0c3160a1);
        }
        param_2[0x200] = 0;
        param_2[0x1e] = 0;
        for (piVar1 = (int *)param_1[5]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[2]) {
          if (*(int **)(*piVar1 + 0x10) == param_2) {
            FUN_0c250450(param_1 + 5,piVar1,0);
            break;
          }
        }
        piVar1 = (int *)param_1[9];
        param_1[3] = param_1[3] + -1;
        if (piVar1 != (int *)0x0) {
          iVar3 = *piVar1;
          *(undefined4 *)(iVar3 + 0x10) = 0;
          if (param_1[1] == 0) {
            *(undefined4 *)(iVar3 + 0x14) = 0;
            param_1[1] = iVar3;
          }
          else {
            iVar2 = param_1[2];
            *(int *)(iVar2 + 0x10) = iVar3;
            *(int *)(iVar3 + 0x14) = iVar2;
          }
          param_1[2] = iVar3;
          if (*(char *)(iVar3 + 0x34) != '\x02') {
            *(undefined1 *)(iVar3 + 0x34) = 2;
            FUN_0c2629e8(iVar3);
          }
          FUN_0c250450(param_1 + 9,piVar1,0);
          FUN_0c256d08(iVar3,8,0,0,8);
          *(byte *)(iVar3 + 0xce1) = *(byte *)(iVar3 + 0xce1) | 0x10;
        }
        piVar1 = (int *)FUN_0c256c10(param_1);
      }
    }
  }
  else {
    piVar1 = (int *)0x1;
  }
  return piVar1;
}


