// FUN_0c2a2160 @ 0xc2a2160  (thumb)

int FUN_0c2a2160(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  int aiStack_34 [4];
  
  iVar6 = *(int *)(param_1 + 0x18);
  uVar4 = *(undefined4 *)(iVar6 + 0x128);
  aiStack_34[1] = 0;
  if (param_3 == (int *)0x0) {
    param_3 = aiStack_34 + 1;
  }
  else {
    *param_3 = 0;
  }
  *param_2 = 0;
  if (*param_3 == 0) {
    iVar5 = 0;
    do {
      uVar8 = FUN_0c2b7424(param_1,iVar6 + 0x240,0);
      iVar2 = (int)((ulonglong)uVar8 >> 0x20);
      if (iVar2 < (int)(uint)((uint)uVar8 == 0)) {
        FUN_0c29cd8c(param_1,0x2cbe985c);
        return 0x1c;
      }
      if (((*(int *)(iVar6 + 0x240) == 0) || (1 < iVar5)) &&
         (iVar1 = FUN_0c297154(param_1,0), iVar1 == 0)) {
        if ((int)(uint)((uint)uVar8 < 0x3e9) <= iVar2) {
          uVar8 = 1000;
        }
        iVar2 = FUN_0c2b93d0(uVar4,0xffffffff,0xffffffff,(int)((ulonglong)uVar8 >> 0x20),uVar8);
        if (iVar2 == -1) {
          puVar3 = (undefined4 *)FUN_0ca40254();
          FUN_0c29cd8c(param_1,0x2cbe9874,*puVar3);
          return 0x38;
        }
        if (iVar2 != 0) goto LAB_0c2a21f0;
        iVar2 = FUN_0c2b8384(param_1);
        if (iVar2 != 0) {
          return 0x2a;
        }
      }
      else {
LAB_0c2a21f0:
        iVar2 = FUN_0c2b77c0(param_1,uVar4,iVar6 + 0x240,aiStack_34 + 2,aiStack_34);
        bVar7 = aiStack_34[2] == 0x1a5;
        *(int *)(param_1 + 0xcf0) = aiStack_34[2];
        *param_3 = aiStack_34[2];
        if (bVar7) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbe98a8);
          }
          iVar2 = 0x1c;
          *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x2de) = 0;
          goto LAB_0c2a227e;
        }
        if (iVar2 != 0) goto LAB_0c2a227e;
        if (aiStack_34[0] == 0) {
          if (*(int *)(iVar6 + 0x240) == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = iVar5 + 1;
          }
        }
        else {
          iVar5 = 0;
        }
        *param_2 = *param_2 + aiStack_34[0];
      }
    } while (*param_3 == 0);
  }
  iVar2 = 0;
LAB_0c2a227e:
  *(undefined1 *)(iVar6 + 0x250) = 0;
  return iVar2;
}


