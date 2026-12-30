// FUN_0c256eb0 @ 0xc256eb0  (thumb)

int FUN_0c256eb0(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
    iVar2 = 1;
  }
  else {
    if ((param_2 == (int *)0x0) || (*param_2 != -0x3f212453)) {
      return 2;
    }
    if (param_2[0x1e] == 0) {
      bVar1 = *(byte *)((int)param_1 + 0x10d);
      if ((int)((uint)bVar1 << 0x1d) < 0) {
        iVar2 = 8;
      }
      else {
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          if (param_1[4] != 0) {
            return 0xb;
          }
          *(byte *)((int)param_1 + 0x10d) = bVar1 & 0xf7;
        }
        FUN_0c2503f0(param_2 + 0x25e,0);
        if ((undefined1 *)param_2[0x4c] != (undefined1 *)0x0) {
          *(undefined1 *)param_2[0x4c] = 0;
        }
        param_2[0x1e] = (int)param_1;
        FUN_0c256d08(param_2,8,0,0,8);
        param_1[0x3c] = 0;
        param_1[0x3d] = 0;
        param_1[0x3e] = 0;
        param_1[0x3f] = 0;
        iVar2 = FUN_0c256c10(param_1);
        if (iVar2 == 0) {
          if ((char)param_2[0xd] != '\0') {
            *(undefined1 *)(param_2 + 0xd) = 0;
          }
          if ((param_2[0x1c] == 0) || ((char)param_2[0x1d] == '\0')) {
            param_2[0x1c] = (int)(param_1 + 0x15);
            *(undefined1 *)(param_2 + 0x1d) = 1;
          }
          iVar4 = param_2[0x20];
          if ((iVar4 == 0) || (-1 < *(int *)(iVar4 + 4) << 0x1a)) {
            piVar5 = param_1 + 0x24;
          }
          else {
            piVar5 = (int *)(iVar4 + 0x18);
          }
          param_2[0x200] = (int)piVar5;
          param_2[0x206] = -1;
          param_2[0x207] = -1;
          param_2[4] = 0;
          if (param_1[1] == 0) {
            param_2[5] = 0;
            param_1[1] = (int)param_2;
          }
          else {
            iVar4 = param_1[2];
            *(int **)(iVar4 + 0x10) = param_2;
            param_2[5] = iVar4;
          }
          param_1[2] = (int)param_2;
          param_1[3] = param_1[3] + 1;
          param_1[4] = param_1[4] + 1;
          if (param_2[0x20] != 0) {
            FUN_0c25fcb0(param_2,5,2);
          }
          *(int *)(*(int *)(param_2[0x200] + 0x40) + 0x1c8) = param_2[0x72];
          *(int *)(*(int *)(param_2[0x200] + 0x40) + 0x1d4) = param_2[0x75];
          *(byte *)(*(int *)(param_2[0x200] + 0x40) + 0x65e) =
               *(byte *)(*(int *)(param_2[0x200] + 0x40) + 0x65e) & 0x7f |
               *(byte *)((int)param_2 + 0x65e) & 0x80;
          iVar3 = param_2[0x200];
          uVar6 = *(uint *)(iVar3 + 0x28);
          iVar4 = *(int *)(iVar3 + 0x2c);
          *(uint *)(iVar3 + 0x28) = uVar6 + 1;
          *(uint *)(iVar3 + 0x2c) = iVar4 + (uint)(0xfffffffe < uVar6);
          param_2[2] = uVar6;
          param_2[3] = iVar4;
          iVar4 = param_2[0x200];
          if (*(int *)(iVar4 + 0x2c) < (int)(uint)(*(int *)(iVar4 + 0x28) == 0)) {
            *(undefined4 *)(iVar4 + 0x28) = 0;
            *(undefined4 *)(iVar4 + 0x2c) = 0;
          }
          if (param_2[0x20] != 0) {
            FUN_0c25fcd8(param_2,5);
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


