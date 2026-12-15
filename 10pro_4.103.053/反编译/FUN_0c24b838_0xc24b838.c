// FUN_0c24b838 @ 0xc24b838  (thumb)

ulonglong FUN_0c24b838(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                      undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if ((param_4 != -1) || (8 < (ushort)(*(short *)(param_3 + 6) - 0x15U))) {
LAB_0c24b8f4:
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
    return 0x600000000;
  }
  if (*(char *)(*(int *)(*(int *)(*(int *)(param_3 + 0x20) + 0xc) + 0x20) + 4) != '\0') {
    FUN_0c22687c(param_1,0x2cbe23f8);
    return 0x600000000;
  }
  iVar5 = *(int *)(param_3 + 0x28);
  if (iVar5 < 0) {
    return 0x600000000;
  }
  iVar1 = FUN_0c222928(param_1,&iStack_40,*param_6,param_6[1],0,iVar5,iVar5);
  if (iVar1 != 0) {
    return 0x600000000;
  }
  iStack_3c = iVar5;
  if ((param_6[3] != 3) &&
     (iVar5 = FUN_0c222928(param_1,&iStack_3c,param_6[2],param_6[3],0,iVar5,iVar5), iVar5 != 0)) {
    return 0x600000000;
  }
  uVar6 = iStack_3c - iStack_40;
  uVar7 = uVar6 & ~((int)uVar6 >> 0x1f);
  if (8 < *(ushort *)(param_3 + 6) - 0x15) goto LAB_0c24b8f4;
  uVar3 = (uint)*(byte *)(*(ushort *)(param_3 + 6) + 0x2cd8ae23);
  iStack_2c = (int)uVar7 >> 0x1f;
  iStack_38 = param_3;
  iStack_34 = param_4;
  uStack_30 = uVar7;
  uVar9 = FUN_0c24b76c(param_1,2,&iStack_38);
  iVar5 = (int)(uVar9 >> 0x20);
  piVar2 = (int *)uVar9;
  if (iVar5 == 6) {
    return 0x600000000;
  }
  if ((int)uVar6 < 1) {
    return uVar9;
  }
  uVar6 = (uint)*(ushort *)(param_3 + 6);
  if (uVar6 - 0x15 < 9) {
    iVar1 = *(int *)(param_3 + 0x20);
    if (*(char *)(*(int *)(*(int *)(iVar1 + 0xc) + 0x20) + 4) == '\0') {
      if (iVar5 == -1) {
        if (*(ushort *)((int)piVar2 + 6) - 0x15 < 9) {
          if (*(char *)(*(int *)(*(int *)(piVar2[8] + 0xc) + 0x20) + 4) == '\0') {
            if (((uVar6 == *(ushort *)((int)piVar2 + 6)) &&
                (uVar7 <= *(uint *)(piVar2[8] + 0x14) >> *(sbyte *)(uVar6 + 0x2cd8ae23))) &&
               (uVar7 + iStack_40 <= *(uint *)(iVar1 + 0x14) >> *(sbyte *)(uVar6 + 0x2cd8ae23))) {
              func_0x0c595e30(piVar2[9],*(int *)(param_3 + 0x24) + (iStack_40 << uVar3),
                              uVar7 << uVar3);
              return uVar9;
            }
            uVar6 = 0;
            iVar4 = 0;
            while( true ) {
              uVar10 = FUN_0c2242c0(param_1,iVar1,param_3,0xffffffff,iStack_40 + uVar6,0);
              iVar1 = (int)((ulonglong)uVar10 >> 0x20);
              if (iVar1 == 6) break;
              uVar10 = FUN_0c23b740(param_1,iVar1,piVar2,0xffffffff,uVar6,iVar4,uVar10,0x4000);
              iVar1 = (int)((ulonglong)uVar10 >> 0x20);
              if ((int)uVar10 < 0) break;
              bVar8 = 0xfffffffe < uVar6;
              uVar6 = uVar6 + 1;
              iVar4 = iVar4 + (uint)bVar8;
              if ((int)uVar7 <= (int)uVar6) {
                return uVar9;
              }
            }
          }
          else {
            FUN_0c22687c(param_1,0x2cbe23f8);
            iVar1 = extraout_r1_02;
          }
        }
        else {
          FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
          iVar1 = extraout_r1_00;
        }
        goto LAB_0c24b9a4;
      }
      goto LAB_0c24b9be;
    }
    FUN_0c22687c(param_1,0x2cbe23f8);
    iVar1 = extraout_r1_01;
  }
  else {
LAB_0c24b9be:
    FUN_0c22687c(param_1,0x2cbe23e0,0x2cbe26c4);
    iVar1 = extraout_r1;
  }
  if (uVar9 < 0xfffffff500000000) {
    return 0x600000000;
  }
LAB_0c24b9a4:
  iVar4 = *piVar2;
  *piVar2 = iVar4 + -1;
  if (iVar4 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar2,iVar5);
  }
  return 0x600000000;
}


