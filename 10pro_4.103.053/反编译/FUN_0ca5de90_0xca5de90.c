// FUN_0ca5de90 @ 0xca5de90  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca5de90(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  
  if (param_2 != (int *)0x0) {
    if ((int)(param_3 << 0x1e) < 0) {
      puVar7 = (undefined2 *)param_2[8];
      if (puVar7 != (undefined2 *)0x0) {
        iVar2 = *(int *)(param_1 + 0x44);
        bVar1 = *(byte *)(iVar2 + 5);
        *puVar7 = 2;
        iVar2 = iVar2 + bVar1 + 0x10;
        puVar7[1] = *(undefined2 *)(iVar2 + 0x14);
        uVar5 = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(puVar7 + 4) = 0;
        *(undefined4 *)(puVar7 + 2) = uVar5;
        *(undefined4 *)(puVar7 + 6) = 0;
      }
      iVar2 = *(int *)(param_1 + 0x44);
      iVar8 = (*(int *)(param_1 + 0x4c) - (iVar2 + 0x10)) - (uint)*(byte *)(iVar2 + 5);
      iVar9 = *param_2;
      uVar4 = FUN_0ca54934(param_2[7],iVar2,param_2[6],iVar8,param_4);
      if (-1 < param_2[0xc] << 0x1e) {
        iVar8 = iVar8 + uVar4;
      }
      uVar5 = FUN_0ca54ac8(*(undefined4 *)(param_1 + 0x44),iVar8);
      *(undefined4 *)(param_1 + 0x44) = uVar5;
      uVar6 = uVar4;
      if (-1 < param_2[10]) {
        uVar6 = uVar4 + param_2[10];
      }
      param_2[10] = uVar6;
      param_2[7] = param_2[7] + uVar4;
      param_2[6] = param_2[6] - uVar4;
      if ((param_2[0xc] & 2U) != 0) {
        uVar4 = 0;
      }
      if (uVar4 < *(ushort *)(param_1 + 0x50)) {
        iVar2 = FUN_0ca60b88(param_1,iVar9,0);
        uVar4 = uVar4 + iVar2;
      }
      else {
        FUN_0ca5c394(param_1);
      }
      if (uVar4 < *(ushort *)(param_1 + 0x50)) {
        param_3 = param_3 & 0xfffeffff;
      }
      FUN_0ca61380(iVar9 + 0x3c,uVar4 & 0xffff);
      *(undefined2 *)(param_1 + 0x50) = 0;
      uVar4 = param_3 & 0xfffffff9 | 4;
      if ((param_2[10] < 1) || (iVar2 = param_2[1], *(int *)(iVar2 + 0x14) << 0x11 < 0)) {
        if (param_2[6] != 0) {
          return uVar4;
        }
        iVar2 = param_2[1];
      }
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(param_2[1] + 0x10) = 0;
      *(undefined4 *)(param_2[1] + 0xc) = 0;
      uVar6 = param_2[2];
      param_3 = uVar4;
      if (param_2[3] << 0x1d < 0) goto LAB_0ca5dfe0;
    }
    else {
      uVar6 = param_3 & 0x22800;
      uVar4 = param_3;
      if (uVar6 == 0) goto LAB_0ca5dfec;
      iVar2 = *param_2;
      if (iVar2 == 0) {
        FUN_0ca3dfe4(0x2ccfe55c,0x1d9,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if ((int)((uint)*(byte *)(iVar2 + 0x30) << 0x19) < 0) {
        FUN_0ca60a48(iVar2,param_2[1]);
      }
      uVar6 = 0xffffff95;
      while( true ) {
        param_2[0xb] = uVar6;
        uVar6 = param_2[2];
        param_3 = uVar4;
        if (-1 < param_2[3] << 0x1d) break;
LAB_0ca5dfe0:
        param_3 = 0;
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
LAB_0ca5dfec:
        if (-1 < (int)(param_3 << 0xf)) {
          return uVar4;
        }
      }
    }
    puVar3 = (uint *)(param_2 + 2);
    if ((int)uVar6 < 0) {
LAB_0ca5e00e:
      FUN_0ca67ffc();
      return param_3;
    }
    if (uVar6 != 0x7fffffff) {
      ExclusiveAccess(puVar3);
      uVar4 = *puVar3;
      if (uVar4 == uVar6) {
        *puVar3 = uVar6 + 1;
        param_2 = (int *)0x0;
      }
      if (uVar4 != uVar6 || param_2 != (int *)0x0) goto LAB_0ca5e00e;
    }
  }
  return param_3;
}


