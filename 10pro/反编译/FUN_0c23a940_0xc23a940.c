// FUN_0c23a940 @ 0xc23a940  (thumb)

int FUN_0c23a940(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined *puStack_3c;
  undefined4 auStack_2c [2];
  
  pcVar5 = (char *)param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    *param_4 = '\x01';
  }
  else {
    iVar2 = param_1[1];
LAB_0c23a960:
    do {
      if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f))) {
        iVar2 = FUN_0c2398d0(iVar2,param_2,param_3,param_4);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*param_4 == '\0') {
          return 0;
        }
      }
LAB_0c23a96a:
      do {
        cVar1 = *pcVar5;
        if (cVar1 == '\0') {
          iVar6 = *(int *)(pcVar5 + 0xc);
          iVar2 = *(int *)(pcVar5 + 4);
          if (iVar6 == 3) {
            puStack_3c = &UNK_0c2f90a9;
          }
          else if (iVar6 == 4) {
            puStack_3c = &UNK_0c2f9189;
          }
          else {
            if (iVar6 != 6) {
              if (param_2 == 0) {
                return 1;
              }
              if (-1 < (int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c)) {
                return 1;
              }
              if (*(int *)(*param_1 + 8) < 1) {
                return 1;
              }
              FUN_0c23f8c4(param_2,param_1,0x2cb41284,iVar6);
              return 1;
            }
            puStack_3c = &UNK_0c2f9269;
          }
          auStack_2c[0] = 0;
          piVar3 = (int *)(*pcRam200c9ae0)(0x30,1);
          if (piVar3 == (int *)0x0) {
            iVar2 = 0x1b;
LAB_0c23ab74:
            (*pcRam200c9aec)(auStack_2c[0]);
            auStack_2c[0] = 0;
            (*pcRam200c9aec)(piVar3);
            return iVar2;
          }
          piVar3[2] = iVar2;
          *piVar3 = iVar6;
          piVar3[1] = (int)puStack_3c;
          iVar2 = FUN_0c2397f0(auStack_2c,0x200c9aa4,piVar3);
          if (iVar2 != 0) goto LAB_0c23ab74;
          FUN_0c239854(param_1,auStack_2c[0]);
          *pcVar5 = '\x01';
          iVar2 = param_1[1];
          if (iVar2 == 0) goto LAB_0c23a96a;
          if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
FUN_0c23a9e4:
          iVar2 = param_1[3];
          uVar4 = (uint)*(byte *)(iVar2 + 0x1c0);
          if ((int)(uVar4 << 0x1e) < 0) {
            iVar2 = FUN_0c260dd0(param_1,param_2);
            if (iVar2 != 0) {
              return iVar2;
            }
            *pcVar5 = '\x02';
            iVar2 = param_1[1];
            if (iVar2 == 0) goto LAB_0c23a96a;
            if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
LAB_0c23aac4:
            iVar2 = param_1[3];
            uVar4 = (uint)*(byte *)(iVar2 + 0x1c0);
          }
          if ((int)(uVar4 << 0x1f) < 0) {
            if (*(byte *)(iVar2 + 0xa4) - 2 < 2) {
              iVar2 = FUN_0c239a9c(iVar2,param_1[4]);
              if (iVar2 == 0) {
                iVar2 = FUN_0c26d0a0(param_1,param_2);
                if (iVar2 != 0) {
                  return iVar2;
                }
                uVar4 = (uint)*(byte *)(param_1[3] + 0x1c0);
              }
              else {
                uVar4 = (uint)*(byte *)(param_1[3] + 0x1c0);
              }
            }
            if (((int)(uVar4 << 0x1c) < 0) && (iVar2 = FUN_0c2502a8(param_1,param_2), iVar2 != 0)) {
              return iVar2;
            }
            *pcVar5 = '\x03';
            iVar2 = param_1[1];
            if (iVar2 == 0) goto LAB_0c23a96a;
            if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
          }
LAB_0c23aa10:
          if ((int)((uint)*(byte *)(param_2 + 0x660) << 0x1a) < 0) {
            iVar2 = FUN_0c239a9c(param_1[3],param_1[4]);
            if (iVar2 != 0) {
              FUN_0c23f74c(param_2,0x2cb412a4);
              return 1;
            }
            iVar2 = FUN_0c236bf4(param_1,param_2);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          *pcVar5 = '\x04';
          iVar2 = param_1[1];
          if (iVar2 == 0) goto LAB_0c23a96a;
          if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c23a960;
          iVar2 = *(int *)(pcVar5 + 8);
          if (iVar2 != 1) goto LAB_0c23a988;
LAB_0c23aa30:
          iVar2 = FUN_0c239a9c(param_1[3],param_1[4]);
joined_r0x0c23aa3a:
          if ((iVar2 == 0) && (iVar2 = FUN_0c26cfec(param_1,param_2), iVar2 != 0)) {
            return iVar2;
          }
        }
        else {
          if (cVar1 == '\x01') goto FUN_0c23a9e4;
          if (cVar1 == '\x02') goto LAB_0c23aac4;
          if (cVar1 == '\x03') goto LAB_0c23aa10;
          if (cVar1 != '\x04') goto LAB_0c23a9b0;
          iVar2 = *(int *)(pcVar5 + 8);
          if (iVar2 == 1) goto LAB_0c23aa30;
LAB_0c23a988:
          if ((iVar2 != 0) && (*(int *)(*(int *)(param_1[3] + 0x1c4) + 0x4c) << 0x1f < 0)) {
            iVar2 = FUN_0c239a9c(param_1[3],param_1[4]);
            goto joined_r0x0c23aa3a;
          }
        }
        *pcVar5 = '\x05';
        iVar2 = param_1[1];
      } while (iVar2 == 0);
    } while (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f));
LAB_0c23a9b0:
    *pcVar5 = '\x06';
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
    *param_4 = '\x01';
  }
  return 0;
}


