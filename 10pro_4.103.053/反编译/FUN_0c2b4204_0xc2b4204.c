// FUN_0c2b4204 @ 0xc2b4204  (thumb)

int FUN_0c2b4204(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar2 = 1;
  }
  else {
    if ((param_2 == (int *)0x0) || (*param_2 != param_4 + -0x3f2ccf71)) {
      return 2;
    }
    if (param_2[0x1e] == 0) {
      bVar1 = *(byte *)(param_1 + 0x10d);
      if ((int)((uint)bVar1 << 0x1d) < 0) {
        iVar2 = 8;
      }
      else {
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          if (*(int *)(unaff_r4 + 0x10) != 0) {
            return 0xb;
          }
          *(byte *)(unaff_r4 + 0x10d) = bVar1 & 0xf7;
        }
        FUN_0c2ad990(param_2 + 0x25e,0);
        if ((undefined1 *)param_2[0x4c] != (undefined1 *)0x0) {
          *(undefined1 *)param_2[0x4c] = 0;
        }
        param_2[0x1e] = unaff_r4;
        FUN_0c2b4048(param_2,8,0,0);
        *(undefined4 *)(unaff_r4 + 0xf0) = 0;
        *(undefined4 *)(unaff_r4 + 0xf4) = 0;
        *(undefined4 *)(unaff_r4 + 0xf8) = 0;
        *(undefined4 *)(unaff_r4 + 0xfc) = 0;
        iVar2 = FUN_0c2b3f50();
        if (iVar2 == 0) {
          if ((char)param_2[0xd] != '\0') {
            *(undefined1 *)(param_2 + 0xd) = 0;
          }
          if ((param_2[0x1c] == 0) || ((char)param_2[0x1d] == '\0')) {
            param_2[0x1c] = unaff_r4 + 0x54;
            *(undefined1 *)(param_2 + 0x1d) = 1;
          }
          iVar4 = param_2[0x20];
          if ((iVar4 == 0) || (-1 < *(int *)(iVar4 + 4) << 0x1a)) {
            iVar4 = unaff_r4 + 0x90;
          }
          else {
            iVar4 = iVar4 + 0x18;
          }
          param_2[0x200] = iVar4;
          param_2[0x206] = -1;
          param_2[0x207] = -1;
          param_2[4] = 0;
          if (*(int *)(unaff_r4 + 4) == 0) {
            param_2[5] = 0;
            *(int **)(unaff_r4 + 4) = param_2;
          }
          else {
            iVar4 = *(int *)(unaff_r4 + 8);
            *(int **)(iVar4 + 0x10) = param_2;
            param_2[5] = iVar4;
          }
          *(int **)(unaff_r4 + 8) = param_2;
          *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
          *(int *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + 1;
          if (param_2[0x20] != 0) {
            FUN_0c2bcf0c(param_2,5,2);
          }
          *(int *)(*(int *)(param_2[0x200] + 0x40) + 0x1c8) = param_2[0x72];
          *(int *)(*(int *)(param_2[0x200] + 0x40) + 0x1d4) = param_2[0x75];
          *(byte *)(*(int *)(param_2[0x200] + 0x40) + 0x65e) =
               *(byte *)(*(int *)(param_2[0x200] + 0x40) + 0x65e) & 0x7f |
               *(byte *)((int)param_2 + 0x65e) & 0x80;
          iVar3 = param_2[0x200];
          uVar5 = *(uint *)(iVar3 + 0x28);
          iVar4 = *(int *)(iVar3 + 0x2c);
          *(uint *)(iVar3 + 0x28) = uVar5 + 1;
          *(uint *)(iVar3 + 0x2c) = iVar4 + (uint)(0xfffffffe < uVar5);
          param_2[2] = uVar5;
          param_2[3] = iVar4;
          iVar4 = param_2[0x200];
          if (*(int *)(iVar4 + 0x2c) < (int)(uint)(*(int *)(iVar4 + 0x28) == 0)) {
            *(undefined4 *)(iVar4 + 0x28) = 0;
            *(undefined4 *)(iVar4 + 0x2c) = 0;
          }
          if (param_2[0x20] != 0) {
            FUN_0c2bcf34(param_2,5);
          }
        }
      }
    }
    else {
      iVar2 = 7;
    }
  }
  return iVar2;
}


