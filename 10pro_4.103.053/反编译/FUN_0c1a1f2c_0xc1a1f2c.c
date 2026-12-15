// FUN_0c1a1f2c @ 0xc1a1f2c  (thumb)

int * FUN_0c1a1f2c(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  uint in_stack_00000004;
  uint auStack_48 [2];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined3 uStack_2f;
  
  param_2 = param_2 + (uint)*(byte *)(param_1 + 0xd);
  if ((int)(uint)*(byte *)(*param_1 + 8) < param_2) {
    if (0xfe < param_2) {
      iVar10 = 0xc1a1f53;
      uVar11 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
      iVar2 = (int)((ulonglong)uVar11 >> 0x20);
      piVar3 = (int *)uVar11;
      iVar6 = (uint)*(byte *)(piVar3 + 0xd) + iVar2;
      if ((int)(uint)*(byte *)(*piVar3 + 8) < iVar6) {
        if (0xfe < iVar6) {
          uVar11 = FUN_0c1ac7e8(piVar3[2],0x2cbbcf9c);
          piVar3 = (int *)uVar11;
          uVar7 = (int)((ulonglong)uVar11 >> 0x20) << 7;
          uVar4 = iVar10 + (uint)(0xffff0000 < in_stack_00000004);
          if (uVar4 == 0 && (0x1ffff < in_stack_00000004 + 0xffff) <= uVar4) {
            uVar4 = uVar7 | (in_stack_00000004 + 0xffff) * 0x8000 | 1;
          }
          else {
            auStack_48[0] = in_stack_00000004;
            uStack_38 = in_stack_00000004;
            _uStack_30 = CONCAT31(uStack_2f,3);
            uStack_40 = CONCAT31(uStack_40._1_3_,2);
            iStack_34 = iVar10;
            iVar2 = FUN_0c1a1298(piVar3,auStack_48,&uStack_38);
            if (iVar2 < 0x20000) {
              uVar4 = uVar7 | iVar2 << 0xf | 3;
            }
            else {
              FUN_0c1a1be4(piVar3,uVar7 | 4);
              uVar4 = iVar2 << 7 | 0x52;
            }
          }
          iVar10 = *piVar3;
          uStack_40 = 4;
          uStack_3c = 0x3fffffff;
          uStack_38 = 0x2cbbcf78;
          iVar2 = FUN_0c1ac8fc(*(undefined4 *)(piVar3[2] + 0x34),*(undefined4 *)(iVar10 + 0x34),
                               piVar3[4],iVar10 + 0x14);
          *(int *)(iVar10 + 0x34) = iVar2;
          iVar6 = piVar3[4];
          piVar3[4] = iVar6 + 1;
          *(uint *)(iVar2 + iVar6 * 4) = uVar4;
          iVar2 = piVar3[2];
          iVar9 = *(int *)(iVar2 + 8);
          uVar4 = iVar9 - piVar3[6];
          iVar6 = piVar3[4] + -1;
          if (((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) < 0x80) &&
             (bVar1 = *(byte *)((int)piVar3 + 0x35), *(byte *)((int)piVar3 + 0x35) = bVar1 + 1,
             bVar1 < 0x79)) {
            uVar8 = (undefined1)uVar4;
          }
          else {
            uStack_40 = 8;
            uStack_3c = 0x1fffffff;
            uVar8 = 0x80;
            uStack_38 = 0x2cbf56a4;
            iVar2 = FUN_0c1ac8fc(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar10 + 0x44),
                                 piVar3[9],iVar10 + 0x24);
            *(int *)(iVar10 + 0x44) = iVar2;
            *(int *)(iVar2 + piVar3[9] * 8) = iVar6;
            iVar2 = *(int *)(iVar10 + 0x44);
            iVar5 = piVar3[9];
            piVar3[9] = iVar5 + 1;
            *(int *)(iVar2 + iVar5 * 8 + 4) = iVar9;
            iVar2 = piVar3[2];
            *(undefined1 *)((int)piVar3 + 0x35) = 0;
          }
          uStack_3c = 0x7fffffff;
          uStack_38 = 0x2cbbcf78;
          uStack_40 = 1;
          iVar2 = FUN_0c1ac8fc(*(undefined4 *)(iVar2 + 0x34),*(undefined4 *)(iVar10 + 0x40),iVar6,
                               iVar10 + 0x18);
          *(int *)(iVar10 + 0x40) = iVar2;
          *(undefined1 *)(iVar2 + iVar6) = uVar8;
          piVar3[6] = iVar9;
          return (int *)(piVar3[4] + -1);
        }
        *(char *)(*piVar3 + 8) = (char)iVar6;
        iVar6 = (uint)*(byte *)(piVar3 + 0xd) + iVar2;
      }
      *(char *)(piVar3 + 0xd) = (char)iVar6;
      return piVar3;
    }
    *(char *)(*param_1 + 8) = (char)param_2;
  }
  return param_1;
}


