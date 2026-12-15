// FUN_0ca0f1a2 @ 0xca0f1a2  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca0f16a) */
/* WARNING: Removing unreachable block (ram,0x0ca0f178) */
/* WARNING: Removing unreachable block (ram,0x0ca0f180) */
/* WARNING: Removing unreachable block (ram,0x0ca0f18e) */
/* WARNING: Removing unreachable block (ram,0x0ca0f196) */

int FUN_0ca0f1a2(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int *piVar5;
  int unaff_r4;
  int unaff_r5;
  byte *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int *in_r12;
  int in_lr;
  char in_ZR;
  undefined4 uVar4;
  
  if (in_ZR != '\0') goto LAB_0ca0f216;
  in_lr = unaff_r4 + 0xb;
  if (unaff_r4 != -3) {
    in_r12 = (int *)(param_1 + 0x58 + param_3);
    if (*(int *)(param_3 + param_1 + 0x58) == 0) goto LAB_0ca0f216;
    in_lr = unaff_r4 + 0xc;
    if (unaff_r4 != -4) {
      in_r12 = (int *)(param_1 + 0x60 + param_3);
      if (*(int *)(param_3 + param_1 + 0x60) == 0) goto LAB_0ca0f216;
      in_lr = unaff_r4 + 0xd;
      if (unaff_r4 != -5) {
        in_r12 = (int *)(param_1 + 0x68 + param_3);
        if (*(int *)(param_3 + param_1 + 0x68) == 0) goto LAB_0ca0f216;
        if ((unaff_r4 != -6) && (*(int *)(param_3 + 0x38) == 0)) {
          in_lr = 7;
          in_r12 = (int *)(param_3 + 0x38);
          goto LAB_0ca0f216;
        }
      }
    }
  }
  do {
    unaff_r5 = unaff_r5 + 1;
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
    piVar5 = *(int **)(*(int *)(unaff_r6 + 4) + unaff_r5 * 4);
    in_r12 = piVar5;
    if (*piVar5 == 0) break;
    in_lr = 1;
    in_r12 = piVar5 + 2;
    if (piVar5[2] == 0) break;
    in_lr = 2;
    in_r12 = piVar5 + 4;
    if (piVar5[4] == 0) break;
    in_lr = 3;
    in_r12 = piVar5 + 6;
    if (piVar5[6] == 0) break;
    in_lr = 4;
    in_r12 = piVar5 + 8;
    if (piVar5[8] == 0) break;
    in_lr = 5;
    in_r12 = piVar5 + 10;
    if (piVar5[10] == 0) break;
    in_lr = 6;
    in_r12 = piVar5 + 0xc;
    if (piVar5[0xc] == 0) break;
    in_lr = 7;
    in_r12 = piVar5 + 0xe;
  } while (piVar5[0xe] != 0);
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


