// FUN_0c7cce28 @ 0xc7cce28  (thumb)

void FUN_0c7cce28(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if (iVar5 != 0) {
    iVar4 = *(int *)(iVar5 + 0x40);
    if (param_2 != 0) {
      FUN_0c7cb928(3,0x2cc94044,0x2cc94028,0x3be,*(undefined4 *)(iVar5 + 0x4c),iVar4);
      if (param_2 == -0x16) {
        uVar3 = 0xca;
      }
      else {
        uVar3 = 0x12d;
        if (param_2 != -2) {
          uVar3 = 300;
        }
      }
      uVar1 = FUN_0c21e1b4(param_2);
      FUN_0c7cc8b4(iVar5,uVar3,uVar1,0);
      return;
    }
    if (iVar4 < 0) {
      FUN_0c7cb928(3,0x2cc94044,0x2cc94028,0x3c1,*(undefined4 *)(iVar5 + 0x4c),iVar4);
      if (*(int *)(iVar5 + 0x40) == -0x16) {
        uVar3 = 0xca;
      }
      else {
        uVar3 = 0x12d;
        if (*(int *)(iVar5 + 0x40) != -2) {
          uVar3 = 300;
        }
      }
      uVar1 = FUN_0c21e1b4();
      FUN_0c7cc8b4(iVar5,uVar3,uVar1,0);
      return;
    }
    if (*(int *)(iVar5 + 0x68) == 4) {
      uVar3 = FUN_0c7ccc44(iVar5,*(undefined4 *)(iVar5 + 0x54));
      FUN_0c7cc8b4(iVar5,0,0,uVar3);
    }
    else {
      if (*(int *)(iVar5 + 0x68) == 5) {
        puVar2 = (undefined4 *)FeatureUnsetUVLoop();
        if (*(int *)(iVar5 + 0x54) != 0) {
          uVar3 = FUN_0c7ccd18(iVar5,*(int *)(iVar5 + 0x54) + 0x28);
          *puVar2 = uVar3;
        }
        FUN_0c7cc8b4(iVar5,0,0,puVar2);
        return;
      }
      FUN_0c7cc8b4(iVar5,0,0,0);
    }
  }
  return;
}


