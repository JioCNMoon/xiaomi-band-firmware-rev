// FUN_0c1e20bc @ 0xc1e20bc  (thumb)

int * FUN_0c1e20bc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  undefined4 *param_6)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  
  piVar8 = (int *)*param_6;
  if ((param_6[1] == -1) && ((ushort)(*(short *)((int)piVar8 + 6) - 0x13U) < 2)) {
    puVar9 = (uint *)piVar8[8];
    if (puVar9 != (uint *)0x0) {
      uStack_70 = 0;
      uStack_6c = 0;
      if (param_5 < 2) {
        if ((char)puVar9[1] != '\0') {
LAB_0c1e21e4:
          piVar8 = (int *)ActResBP(param_1,0x2cb3b05c);
          return piVar8;
        }
        uStack_74 = 0;
        uVar5 = *puVar9;
      }
      else {
        iVar3 = FUN_0c1cf390(param_1,&uStack_70,param_6[2],param_6[3]);
        if (iVar3 != 0) {
          return (int *)0x0;
        }
        if ((char)puVar9[1] != '\0') goto LAB_0c1e21e4;
        uVar6 = *puVar9;
        uVar5 = (int)uVar6 >> 0x1f;
        if (uVar5 <= uStack_6c && (uint)(uStack_70 <= uVar6) <= uVar5 - uStack_6c) {
          piVar8 = (int *)FUN_0c1cf28c(param_1,0x2cb3b69c,
                                       (uVar5 - uStack_6c) - (uint)(uStack_70 > uVar6));
          return piVar8;
        }
        uVar6 = uVar6 - uStack_70;
        uStack_74 = uStack_70;
        uVar5 = uVar6;
        if ((param_5 != 2) && (param_6[5] != 3)) {
          iVar3 = FUN_0c1cf390(param_1,&uStack_68,param_6[4]);
          if (iVar3 != 0) {
            return (int *)0x0;
          }
          uVar5 = uStack_68;
          if ((uint)(uStack_68 <= uVar6) <= (uint)-iStack_64) {
            piVar8 = (int *)FUN_0c1cf28c(param_1,0x2cb3b6b0,uStack_68,
                                         -(uint)(uStack_68 > uVar6) - iStack_64);
            return piVar8;
          }
        }
      }
      uVar10 = FUN_0c1e1988(param_1,0x1e,param_3,param_4,0x1e);
      iVar3 = (int)(uVar10 >> 0x20);
      piVar1 = (int *)uVar10;
      if (iVar3 != 6) {
        if ((char)puVar9[1] == '\0') {
          uVar11 = FUN_0c1d3ac4(param_1,0x18);
          uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
          puVar2 = (uint *)uVar11;
          if (puVar2 != (uint *)0x0) {
            puVar2[2] = (uint)piVar1;
            *piVar8 = *piVar8 + 1;
            puVar2[3] = (uint)piVar8;
            puVar2[4] = uStack_74;
            puVar2[5] = uVar5;
            uVar5 = puVar9[3];
            *(uint **)(uVar5 + 4) = puVar2;
            *puVar2 = uVar5;
            puVar2[1] = (uint)(puVar9 + 3);
            puVar9[3] = (uint)puVar2;
            piVar1[8] = (int)puVar2;
            return piVar1;
          }
        }
        else {
          ActResBP(param_1,0x2cb3b05c);
          uVar4 = extraout_r1;
        }
        if ((0xfffffff4ffffffff < uVar10) && (iVar7 = *piVar1, *piVar1 = iVar7 + -1, iVar7 + -1 < 1)
           ) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar3);
        }
      }
    }
  }
  else {
    uVar4 = FUN_0c1b4970(*(int *)(param_1 + 0x10),&uStack_68,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1cc));
    ActResBP(param_1,0x2cb3b074,uVar4);
  }
  return (int *)0x0;
}


