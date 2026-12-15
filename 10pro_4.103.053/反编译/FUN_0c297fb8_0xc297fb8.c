// FUN_0c297fb8 @ 0xc297fb8  (thumb)

int FUN_0c297fb8(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iStack_3c;
  undefined4 auStack_2c [2];
  
  pcVar5 = (char *)param_1[2];
  if ((int)((uint)*(byte *)(param_1 + 5) << 0x1f) < 0) {
    *param_4 = '\x01';
  }
  else {
    iVar2 = param_1[1];
LAB_0c297fd8:
    do {
      if ((iVar2 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f))) {
        iVar2 = FUN_0c296efc(iVar2,param_2,param_3,param_4);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*param_4 == '\0') {
          return 0;
        }
      }
LAB_0c297fe2:
      do {
        cVar1 = *pcVar5;
        if (cVar1 == '\0') {
          iVar6 = *(int *)(pcVar5 + 0xc);
          iVar2 = *(int *)(pcVar5 + 4);
          if (iVar6 == 3) {
            iStack_3c = 0xc2966b5;
          }
          else if (iVar6 == 4) {
            iStack_3c = 0xc296795;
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
              FUN_0c29cf04(param_2,param_1,0x2cbe88a4,iVar6);
              return 1;
            }
            iStack_3c = 0xc296875;
          }
          auStack_2c[0] = 0;
          piVar3 = (int *)(*pcRam200d3008)(0x30,1);
          if (piVar3 == (int *)0x0) {
            iVar2 = 0x1b;
LAB_0c2981ec:
            (*pcRam200d3014)(auStack_2c[0]);
            auStack_2c[0] = 0;
            (*pcRam200d3014)(piVar3);
            return iVar2;
          }
          piVar3[2] = iVar2;
          *piVar3 = iVar6;
          piVar3[1] = iStack_3c;
          iVar2 = FUN_0c296e18(auStack_2c,0x200d2fcc,piVar3);
          if (iVar2 != 0) goto LAB_0c2981ec;
          FUN_0c296e80(param_1,auStack_2c[0]);
          *pcVar5 = '\x01';
          iVar2 = param_1[1];
          if (iVar2 == 0) goto LAB_0c297fe2;
          if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c297fd8;
LAB_0c29805c:
          iVar2 = param_1[3];
          uVar4 = (uint)*(byte *)(iVar2 + 0x1c0);
          if ((int)(uVar4 << 0x1e) < 0) {
            iVar2 = FUN_0c2be024(param_1,param_2);
            if (iVar2 != 0) {
              return iVar2;
            }
            *pcVar5 = '\x02';
            iVar2 = param_1[1];
            if (iVar2 == 0) goto LAB_0c297fe2;
            if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c297fd8;
LAB_0c29813c:
            iVar2 = param_1[3];
            uVar4 = (uint)*(byte *)(iVar2 + 0x1c0);
          }
          if ((int)(uVar4 << 0x1f) < 0) {
            if (*(byte *)(iVar2 + 0xa4) - 2 < 2) {
              iVar2 = FUN_0c2970e4(iVar2,param_1[4]);
              if (iVar2 == 0) {
                iVar2 = FUN_0c2ca374(param_1,param_2);
                if (iVar2 != 0) {
                  return iVar2;
                }
                uVar4 = (uint)*(byte *)(param_1[3] + 0x1c0);
              }
              else {
                uVar4 = (uint)*(byte *)(param_1[3] + 0x1c0);
              }
            }
            if (((int)(uVar4 << 0x1c) < 0) && (iVar2 = FUN_0c2ad848(param_1,param_2), iVar2 != 0)) {
              return iVar2;
            }
            *pcVar5 = '\x03';
            iVar2 = param_1[1];
            if (iVar2 == 0) goto LAB_0c297fe2;
            if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c297fd8;
          }
LAB_0c298088:
          if ((int)((uint)*(byte *)(param_2 + 0x660) << 0x1a) < 0) {
            iVar2 = FUN_0c2970e4(param_1[3],param_1[4]);
            if (iVar2 != 0) {
              FUN_0c29cd8c(param_2,0x2cbe88c4);
              return 1;
            }
            iVar2 = FUN_0c29420c(param_1,param_2);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          *pcVar5 = '\x04';
          iVar2 = param_1[1];
          if (iVar2 == 0) goto LAB_0c297fe2;
          if (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f)) goto LAB_0c297fd8;
          iVar2 = *(int *)(pcVar5 + 8);
          if (iVar2 != 1) goto LAB_0c298000;
LAB_0c2980a8:
          iVar2 = FUN_0c2970e4(param_1[3],param_1[4]);
joined_r0x0c2980b2:
          if ((iVar2 == 0) && (iVar2 = FUN_0c2ca2c0(param_1,param_2), iVar2 != 0)) {
            return iVar2;
          }
        }
        else {
          if (cVar1 == '\x01') goto LAB_0c29805c;
          if (cVar1 == '\x02') goto LAB_0c29813c;
          if (cVar1 == '\x03') goto LAB_0c298088;
          if (cVar1 != '\x04') goto LAB_0c298028;
          iVar2 = *(int *)(pcVar5 + 8);
          if (iVar2 == 1) goto LAB_0c2980a8;
LAB_0c298000:
          if ((iVar2 != 0) && (*(int *)(*(int *)(param_1[3] + 0x1c4) + 0x4c) << 0x1f < 0)) {
            iVar2 = FUN_0c2970e4(param_1[3],param_1[4]);
            goto joined_r0x0c2980b2;
          }
        }
        *pcVar5 = '\x05';
        iVar2 = param_1[1];
      } while (iVar2 == 0);
    } while (-1 < (int)((uint)*(byte *)(iVar2 + 0x14) << 0x1f));
LAB_0c298028:
    *pcVar5 = '\x06';
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
    *param_4 = '\x01';
  }
  return 0;
}


