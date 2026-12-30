// FUN_0c619e88 @ 0xc619e88  (thumb)

void FUN_0c619e88(int *param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == (int *)0x0) {
    param_3[0x10] = 0xff;
    param_3[0x11] = 0xff;
    param_3[0x12] = 0xff;
    param_3[0x13] = 0xff;
    param_3[0x14] = 0xff;
    param_3[0x15] = 0xff;
    param_3[0x16] = 0xff;
    param_3[0x17] = 0xff;
    *param_3 = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
  }
  else {
    uVar6 = *(byte *)((int)param_1 + 0x32) - 1;
    if (*(byte *)((int)param_1 + 0x32) != 0) {
      iVar5 = param_1[10];
      iVar7 = **(int **)(param_1[2] + 0x44) + (uVar6 + iVar5) * 0x18;
      do {
        if (param_2 == *(int *)(iVar7 + 0x10)) {
          if (*(char *)(iVar7 + 9) == '\x03') {
            param_3[0x10] = 0xff;
            param_3[0x11] = 0xff;
            param_3[0x12] = 0xff;
            param_3[0x13] = 0xff;
            param_3[0x14] = 0xff;
            param_3[0x15] = 0xff;
            param_3[0x16] = 0xff;
            param_3[0x17] = 0xff;
            *(uint *)(param_3 + 8) = iVar5 + uVar6;
            *param_3 = 0xb;
            return;
          }
          param_3[0x10] = 0xff;
          param_3[0x11] = 0xff;
          param_3[0x12] = 0xff;
          param_3[0x13] = 0xff;
          param_3[0x14] = 0xff;
          param_3[0x15] = 0xff;
          param_3[0x16] = 0xff;
          param_3[0x17] = 0xff;
          *param_3 = 9;
          *(short *)(param_3 + 10) = (short)uVar6;
          param_3[8] = *(byte *)(**(int **)(param_1[2] + 0x44) + (uVar6 + param_1[10]) * 0x18 + 10);
          if (param_4 != 0) {
            return;
          }
          piVar3 = (int *)param_1[3];
          bVar1 = *(byte *)(piVar3 + 3);
          while ((uVar6 & 0xffff) < (uint)bVar1) {
            piVar3 = (int *)*piVar3;
            bVar1 = *(byte *)(piVar3 + 3);
          }
          *(undefined1 *)((int)piVar3 + 0xd) = 1;
          *(undefined1 *)((int)param_1 + 0x36) = 1;
          return;
        }
        uVar6 = uVar6 - 1;
        iVar7 = iVar7 + -0x18;
      } while (uVar6 != 0xffffffff);
    }
    uVar6 = 0;
    if (*(byte *)((int)param_1 + 0x33) != 0) {
      do {
        if (param_2 == *(int *)(*(int *)(*param_1 + 0x3c) + uVar6 * 8)) goto LAB_0c619f5e;
        uVar6 = uVar6 + 1;
      } while (*(byte *)((int)param_1 + 0x33) != uVar6);
    }
    FUN_0c619e88(param_1[1],param_2,param_3,0,param_4);
    if (*param_3 - 9 < 2) {
      piVar3 = (int *)FUN_0c619e10(param_1);
      piVar4 = (int *)param_1[1];
      if (*param_3 == 9) {
        *(undefined1 *)(piVar3 + 1) = 1;
        *(byte *)((int)piVar3 + 5) = param_3[8];
        uVar2 = *(undefined1 *)
                 (**(int **)(piVar4[2] + 0x44) +
                  ((uint)*(ushort *)(param_3 + 10) + piVar4[10]) * 0x18 + 9);
      }
      else {
        *(undefined1 *)(piVar3 + 1) = 0;
        *(char *)((int)piVar3 + 5) = (char)*(undefined4 *)(param_3 + 8);
        uVar2 = *(undefined1 *)(*(int *)(*piVar4 + 0x3c) + *(int *)(param_3 + 8) * 8 + 6);
      }
      *(undefined1 *)((int)piVar3 + 6) = uVar2;
      *piVar3 = param_2;
      if (((int)((uint)*(byte *)(*param_1 + 5) << 0x1a) < 0) &&
         ((*(byte *)(param_2 + 5) & 0x18) != 0)) {
        FUN_0c616200(*(undefined4 *)(param_1[2] + 0x34),*param_1,param_2);
      }
      uVar6 = *(byte *)((int)param_1 + 0x33) - 1;
LAB_0c619f5e:
      param_3[0x10] = 0xff;
      param_3[0x11] = 0xff;
      param_3[0x12] = 0xff;
      param_3[0x13] = 0xff;
      param_3[0x14] = 0xff;
      param_3[0x15] = 0xff;
      param_3[0x16] = 0xff;
      param_3[0x17] = 0xff;
      *(uint *)(param_3 + 8) = uVar6;
      *param_3 = 10;
      return;
    }
  }
  return;
}


