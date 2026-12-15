// FUN_0c9f5a44 @ 0xc9f5a44  (thumb)

int FUN_0c9f5a44(undefined4 param_1,int *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
  uint auStack_2c [2];
  
  iVar6 = *param_2;
  if (*(uint *)(param_3 + 0x30) != param_4) {
    if (*(int *)(param_3 + 0x34) != -1) {
      piVar7 = param_2 + 0x16;
      auStack_2c[0] = param_4;
      FUN_0ca42594(piVar7);
      iVar4 = 0;
      uVar5 = param_2[4];
      do {
        uVar1 = auStack_2c[0];
        if (uVar5 < param_4) {
          for (piVar2 = (int *)param_2[0x1b]; piVar2 != param_2 + 0x1b; piVar2 = (int *)*piVar2) {
            if ((((int *)param_3 != piVar2) && (piVar2[0xd] != -1)) &&
               (uVar3 = piVar2[0xc], uVar3 < uVar1)) {
              uVar1 = uVar3;
              auStack_2c[0] = uVar3;
            }
          }
        }
        if (uVar1 == 0xffffffff) {
          uVar1 = 0;
          auStack_2c[0] = 0;
        }
        if (uVar5 == uVar1) {
          *(uint *)(param_3 + 0x30) = param_4;
          FUN_0ca42720(piVar7);
          return iVar4;
        }
        if (*(int *)(*(int *)(iVar6 + 8) + 0x10) == 0) break;
        FUN_0ca42720(piVar7);
        iVar4 = (**(code **)(*(int *)(iVar6 + 8) + 0x10))(iVar6,param_1,auStack_2c);
        if (iVar4 < 0) {
          return iVar4;
        }
        FUN_0ca42594(piVar7);
        bVar8 = uVar5 != param_2[4];
        uVar1 = auStack_2c[0];
        uVar5 = param_2[4];
      } while (bVar8);
      param_2[4] = uVar1;
      *(uint *)(param_3 + 0x30) = param_4;
      param_2 = param_2 + 0x1b;
      for (piVar2 = (int *)*param_2; piVar2 != param_2; piVar2 = (int *)*piVar2) {
        while ((int)((uint)*(byte *)(piVar2 + 3) << 0x1f) < 0) {
          *(undefined1 *)((int)piVar2 + 0xd) = 1;
          FUN_0ca28594(piVar2 + 2,1,2);
          piVar2 = (int *)*piVar2;
          if (param_2 == piVar2) goto LAB_0c9f5b4e;
        }
      }
LAB_0c9f5b4e:
      FUN_0ca42720(piVar7);
      return iVar4;
    }
    *(uint *)(param_3 + 0x30) = param_4;
  }
  return 0;
}


