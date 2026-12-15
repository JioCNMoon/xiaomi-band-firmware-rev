// FUN_0c31f618 @ 0xc31f618  (thumb)

int FUN_0c31f618(int *param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[1] == 1) {
    uVar6 = param_1[4];
    uVar5 = 0x7fffffff;
    uStack_30 = uVar6 & 8;
    uVar2 = 1;
    if (uStack_30 == 0) {
      uVar2 = (uVar6 & 3) + 1;
      uVar5 = 0x7fffffff / uVar2;
    }
    if (uVar5 < (uint)param_1[2]) {
      uVar3 = 0x2cbf6fc0;
    }
    else {
      uVar2 = uVar2 * param_1[2];
      uStack_3c = param_4;
      if (param_4 == 0) {
        uStack_3c = uVar2;
      }
      uVar5 = (uStack_3c ^ (int)uStack_3c >> 0x1f) - ((int)uStack_3c >> 0x1f);
      if (((*param_1 == 0) || (param_3 == 0)) || (uVar5 < uVar2)) {
        uVar3 = 0x2cbf6f98;
      }
      else {
        piStack_44 = param_1;
        iStack_40 = param_3;
        uStack_34 = param_2;
        if (uStack_30 == 0) {
          if ((uint)param_1[3] <=
              (uint)((0xffffffff / (ulonglong)(1 - ((int)(uVar6 << 0x1d) >> 0x1f))) /
                    (ulonglong)uVar5)) {
            iStack_38 = param_5;
            uStack_2c = uStack_30;
            uStack_28 = uStack_30;
            uStack_24 = uStack_30;
            uStack_20 = uStack_30;
            uStack_1c = uStack_30;
            iVar1 = FUN_0c31be1c(param_1,0xc31db65,&piStack_44);
LAB_0c31f6b0:
            FUN_0c31b378(param_1);
            return iVar1;
          }
        }
        else {
          uStack_30 = (uint)((ulonglong)uVar5 * (ulonglong)(uint)param_1[3] >> 0x20);
          if (uStack_30 == 0) {
            if ((param_1[6] == 0) || (param_5 == 0)) {
              uVar3 = 0x2cbf6f40;
              goto FUN_0c31b3ec;
            }
            iStack_38 = param_5;
            uStack_2c = uStack_30;
            uStack_28 = uStack_30;
            uStack_24 = uStack_30;
            uStack_20 = uStack_30;
            uStack_1c = uStack_30;
            iVar1 = FUN_0c31be1c(param_1,0xc31e631,&piStack_44);
            if ((iVar1 != 0) && (iVar1 = FUN_0c31be1c(param_1,0xc31d9dd,&piStack_44), iVar1 != 0)) {
              iVar1 = 1;
            }
            goto LAB_0c31f6b0;
          }
        }
        uVar3 = 0x2cbf6f70;
      }
    }
  }
  else {
    uVar3 = 0x2cbf6fec;
  }
FUN_0c31b3ec:
  FUN_0c31b608(param_1 + 8,0x40,0,uVar3);
  puVar4 = (uint *)*param_1;
  param_1[7] = param_1[7] | 2;
  if ((puVar4 != (uint *)0x0) && (puVar4[2] == 0)) {
    uVar2 = *puVar4;
    if (uVar2 != 0) {
      if (((int)((uint)(byte)puVar4[5] << 0x1e) < 0) &&
         (iVar1 = *(int *)(uVar2 + 0x8c), *(byte *)(puVar4 + 5) = (byte)puVar4[5] & 0xfd, iVar1 != 0
         )) {
        *(undefined4 *)(uVar2 + 0x8c) = 0;
        FUN_0ca47014();
      }
      uStack_28 = *puVar4;
      uStack_24 = puVar4[1];
      uStack_20 = puVar4[2];
      uStack_1c = puVar4[3];
      uVar2 = puVar4[5];
      *param_1 = (int)&uStack_28;
      FUN_0c31c09c(uStack_28,puVar4);
      if ((uVar2 & 1) == 0) {
        FUN_0c31f3a8(&uStack_28,&uStack_24);
      }
      else {
        FUN_0c328b5c();
      }
    }
    *param_1 = 0;
  }
  return 0;
}


