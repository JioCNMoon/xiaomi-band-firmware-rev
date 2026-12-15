// FUN_0ca0f106 @ 0xca0f106  (thumb)

int FUN_0ca0f106(int param_1,uint param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int *in_r12;
  int in_lr;
  char in_ZR;
  undefined4 uVar4;
  
  do {
    if (in_ZR != '\0') {
LAB_0ca0f216:
      *(int *)(unaff_r9 + 4) = *(int *)(unaff_r9 + 4) + 1;
      *in_r12 = unaff_r9;
      *(byte *)(in_r12 + 1) = (byte)((uint)(unaff_r8 << 0x15) >> 0x1f);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(param_2);
      }
      return in_lr + unaff_r5 * 8;
    }
    in_lr = unaff_r4 + 4;
    if (unaff_r4 != 4) {
      in_r12 = (int *)(param_1 + 0x20 + (int)param_3);
      if (*(int *)((int)param_3 + param_1 + 0x20) == 0) goto LAB_0ca0f216;
      in_lr = unaff_r4 + 5;
      if (unaff_r4 != 3) {
        in_r12 = (int *)(param_1 + 0x28 + (int)param_3);
        if (*(int *)((int)param_3 + param_1 + 0x28) == 0) goto LAB_0ca0f216;
        in_lr = unaff_r4 + 6;
        if (unaff_r4 != 2) {
          in_r12 = (int *)(param_1 + 0x30 + (int)param_3);
          if (*(int *)((int)param_3 + param_1 + 0x30) == 0) goto LAB_0ca0f216;
          in_lr = unaff_r4 + 7;
          if (unaff_r4 != 1) {
            in_r12 = (int *)(param_1 + 0x38 + (int)param_3);
            if (*(int *)((int)param_3 + param_1 + 0x38) == 0) goto LAB_0ca0f216;
            in_lr = unaff_r4 + 8;
            if (unaff_r4 != 0) {
              in_r12 = (int *)(param_1 + 0x40 + (int)param_3);
              if (*(int *)((int)param_3 + param_1 + 0x40) == 0) goto LAB_0ca0f216;
              in_lr = unaff_r4 + 9;
              if (unaff_r4 != -1) {
                in_r12 = (int *)(param_1 + 0x48 + (int)param_3);
                if (*(int *)((int)param_3 + param_1 + 0x48) == 0) goto LAB_0ca0f216;
                in_lr = unaff_r4 + 10;
                if (unaff_r4 != -2) {
                  in_r12 = (int *)(param_1 + 0x50 + (int)param_3);
                  if (*(int *)((int)param_3 + param_1 + 0x50) == 0) goto LAB_0ca0f216;
                  in_lr = unaff_r4 + 0xb;
                  if (unaff_r4 != -3) {
                    in_r12 = (int *)(param_1 + 0x58 + (int)param_3);
                    if (*(int *)((int)param_3 + param_1 + 0x58) == 0) goto LAB_0ca0f216;
                    in_lr = unaff_r4 + 0xc;
                    if (unaff_r4 != -4) {
                      in_r12 = (int *)(param_1 + 0x60 + (int)param_3);
                      if (*(int *)((int)param_3 + param_1 + 0x60) == 0) goto LAB_0ca0f216;
                      in_lr = unaff_r4 + 0xd;
                      if (unaff_r4 != -5) {
                        in_r12 = (int *)(param_1 + 0x68 + (int)param_3);
                        if (*(int *)((int)param_3 + param_1 + 0x68) == 0) goto LAB_0ca0f216;
                        if ((unaff_r4 != -6) && (param_3[0xe] == 0)) {
                          in_lr = 7;
                          in_r12 = param_3 + 0xe;
                          goto LAB_0ca0f216;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = 0;
    in_lr = 0;
    if ((int)(uint)*unaff_r6 <= unaff_r5) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(param_2);
      }
      iVar2 = FUN_0ca0eda0();
      if (iVar2 < 0) {
        return iVar2;
      }
      bVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        bVar3 = (byte)uVar4;
      }
      param_2 = (uint)bVar3;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
    }
    param_1 = 0;
    param_3 = *(int **)(*(int *)(unaff_r6 + 4) + unaff_r5 * 4);
    in_r12 = param_3;
    if (*param_3 == 0) goto LAB_0ca0f216;
    in_lr = 1;
    in_r12 = param_3 + 2;
    if (param_3[2] == 0) goto LAB_0ca0f216;
    in_lr = 2;
    in_r12 = param_3 + 4;
    if (param_3[4] == 0) goto LAB_0ca0f216;
    in_lr = 3;
    in_r12 = param_3 + 6;
    in_ZR = param_3[6] == 0;
  } while( true );
}


