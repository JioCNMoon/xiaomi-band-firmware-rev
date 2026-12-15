// FUN_0c1a1f58 @ 0xc1a1f58  (thumb)

int * FUN_0c1a1f58(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                  ,undefined4 param_6)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint unaff_r7;
  int iVar10;
  int in_lr;
  undefined8 uVar11;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  iVar6 = (uint)*(byte *)(param_1 + 0xd) + param_2;
  if ((int)(uint)*(byte *)(*param_1 + 8) < iVar6) {
    if (0xfe < iVar6) {
      uVar11 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
      piVar2 = (int *)uVar11;
      uStack_1c = param_5;
      uVar7 = (int)((ulonglong)uVar11 >> 0x20) << 7;
      uVar3 = in_lr + (uint)(0xffff0000 < unaff_r7);
      if (uVar3 == 0 && (0x1ffff < unaff_r7 + 0xffff) <= uVar3) {
        uVar3 = uVar7 | (unaff_r7 + 0xffff) * 0x8000 | 1;
      }
      else {
        uStack_28 = CONCAT31(uStack_28._1_3_,3);
        uStack_38 = CONCAT31(uStack_38._1_3_,2);
        iVar6 = FUN_0c1a1298(piVar2,auStack_40,auStack_30);
        if (iVar6 < 0x20000) {
          uVar3 = uVar7 | iVar6 << 0xf | 3;
          param_5 = uStack_1c;
        }
        else {
          FUN_0c1a1be4(piVar2,uVar7 | 4);
          uVar3 = iVar6 << 7 | 0x52;
          param_5 = uStack_1c;
        }
      }
      uStack_1c = param_6;
      iVar8 = *piVar2;
      uStack_38 = 4;
      uStack_34 = 0x3fffffff;
      auStack_30[0] = 0x2cbbcf78;
      uStack_28 = param_5;
      iVar6 = FUN_0c1ac8fc(*(undefined4 *)(piVar2[2] + 0x34),*(undefined4 *)(iVar8 + 0x34),piVar2[4]
                           ,iVar8 + 0x14);
      *(int *)(iVar8 + 0x34) = iVar6;
      iVar4 = piVar2[4];
      piVar2[4] = iVar4 + 1;
      *(uint *)(iVar6 + iVar4 * 4) = uVar3;
      iVar6 = piVar2[2];
      iVar10 = *(int *)(iVar6 + 8);
      uVar3 = iVar10 - piVar2[6];
      iVar4 = piVar2[4] + -1;
      if (((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) < 0x80) &&
         (bVar1 = *(byte *)((int)piVar2 + 0x35), *(byte *)((int)piVar2 + 0x35) = bVar1 + 1,
         bVar1 < 0x79)) {
        uVar9 = (undefined1)uVar3;
      }
      else {
        uStack_38 = 8;
        uStack_34 = 0x1fffffff;
        uVar9 = 0x80;
        auStack_30[0] = 0x2cbf56a4;
        iVar6 = FUN_0c1ac8fc(*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar8 + 0x44),piVar2[9],
                             iVar8 + 0x24);
        *(int *)(iVar8 + 0x44) = iVar6;
        *(int *)(iVar6 + piVar2[9] * 8) = iVar4;
        iVar6 = *(int *)(iVar8 + 0x44);
        iVar5 = piVar2[9];
        piVar2[9] = iVar5 + 1;
        *(int *)(iVar6 + iVar5 * 8 + 4) = iVar10;
        iVar6 = piVar2[2];
        *(undefined1 *)((int)piVar2 + 0x35) = 0;
      }
      uStack_34 = 0x7fffffff;
      auStack_30[0] = 0x2cbbcf78;
      uStack_38 = 1;
      iVar6 = FUN_0c1ac8fc(*(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar8 + 0x40),iVar4,
                           iVar8 + 0x18);
      *(int *)(iVar8 + 0x40) = iVar6;
      *(undefined1 *)(iVar6 + iVar4) = uVar9;
      piVar2[6] = iVar10;
      return (int *)(piVar2[4] + -1);
    }
    *(char *)(*param_1 + 8) = (char)iVar6;
    iVar6 = (uint)*(byte *)(param_1 + 0xd) + param_2;
  }
  *(char *)(param_1 + 0xd) = (char)iVar6;
  return param_1;
}


