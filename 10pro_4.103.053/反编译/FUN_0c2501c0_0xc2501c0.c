// FUN_0c2501c0 @ 0xc2501c0  (thumb)

int * FUN_0c2501c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                  undefined4 *param_6)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  
  piVar7 = (int *)*param_6;
  if ((param_6[1] == -1) && ((ushort)(*(short *)((int)piVar7 + 6) - 0x13U) < 2)) {
    puVar8 = (uint *)piVar7[8];
    if (puVar8 != (uint *)0x0) {
      uStack_70 = 0;
      uStack_6c = 0;
      if (param_5 < 2) {
        if ((char)puVar8[1] != '\0') {
code_r0x0c22687c:
          piVar7 = (int *)FUN_0c226198(param_1,4,0x2cbe23f8);
          return piVar7;
        }
        uStack_74 = *puVar8;
        uStack_78 = 0;
      }
      else {
        iVar3 = FUN_0c22b9a4(param_1,&uStack_70,param_6[2],param_6[3]);
        if (iVar3 != 0) {
          return (int *)0x0;
        }
        if ((char)puVar8[1] != '\0') goto code_r0x0c22687c;
        uStack_74 = *puVar8;
        if ((uint)((int)uStack_74 >> 0x1f) <= uStack_6c &&
            (uint)(uStack_70 <= uStack_74) <= ((int)uStack_74 >> 0x1f) - uStack_6c) {
          uVar4 = 0x2cbe2c28;
FUN_0c22b8a0:
          piVar7 = (int *)FUN_0c226198(param_1,1,uVar4);
          return piVar7;
        }
        uStack_74 = uStack_74 - uStack_70;
        uStack_78 = uStack_70;
        if ((param_5 != 2) && (param_6[5] != 3)) {
          iVar3 = FUN_0c22b9a4(param_1,&uStack_68,param_6[4]);
          if (iVar3 != 0) {
            return (int *)0x0;
          }
          if ((uint)(uStack_68 <= uStack_74) <= (uint)-iStack_64) {
            uVar4 = 0x2cbe2c3c;
            goto FUN_0c22b8a0;
          }
          uStack_74 = uStack_68;
        }
      }
      uVar9 = FUN_0c23cc38(param_1,0x1e,param_3,param_4,0x1e);
      iVar3 = (int)(uVar9 >> 0x20);
      piVar1 = (int *)uVar9;
      if (iVar3 != 6) {
        if ((char)puVar8[1] == '\0') {
          uVar10 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                             (*(undefined4 **)(param_1 + 0x10) + 4,0x18);
          uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
          puVar2 = (uint *)uVar10;
          if (puVar2 != (uint *)0x0) {
            puVar2[2] = (uint)piVar1;
            *piVar7 = *piVar7 + 1;
            puVar2[3] = (uint)piVar7;
            puVar2[4] = uStack_78;
            puVar2[5] = uStack_74;
            uVar5 = puVar8[3];
            *(uint **)(uVar5 + 4) = puVar2;
            *puVar2 = uVar5;
            puVar2[1] = (uint)(puVar8 + 3);
            puVar8[3] = (uint)puVar2;
            piVar1[8] = (int)puVar2;
            return piVar1;
          }
          iVar6 = *(int *)(param_1 + 0x10);
          if (*(char *)(iVar6 + 0x88) == '\0') {
            *(undefined1 *)(iVar6 + 0x88) = 1;
            FUN_0c22c384(param_1,0x2cbf6e20);
            *(undefined1 *)(iVar6 + 0x88) = 0;
            uVar4 = extraout_r1_00;
            if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar6 + 0xdc))(param_1);
              uVar4 = extraout_r1_01;
            }
          }
        }
        else {
          FUN_0c22687c(param_1,0x2cbe23f8);
          uVar4 = extraout_r1;
        }
        if ((0xfffffff4ffffffff < uVar9) && (iVar6 = *piVar1, *piVar1 = iVar6 + -1, iVar6 + -1 < 1))
        {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar1,iVar3);
        }
      }
    }
  }
  else {
    uVar4 = FUN_0c211018(*(int *)(param_1 + 0x10),&uStack_68,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1cc));
    FUN_0c22687c(param_1,0x2cbe2410,uVar4);
  }
  return (int *)0x0;
}


