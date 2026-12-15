// FUN_0c996774 @ 0xc996774  (thumb)

undefined1 FUN_0c996774(int param_1,undefined1 *param_2,int param_3,undefined2 *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort uStack_30;
  undefined2 uStack_2e;
  int aiStack_2c [2];
  
  iVar4 = *(ushort *)(param_3 + 2) + 5;
  iVar6 = *(int *)(param_3 + 4) + iVar4;
  aiStack_2c[0] = 0;
  *(undefined1 *)(*(int *)(param_3 + 4) + iVar4) = *(undefined1 *)(param_3 + 10);
  iVar4 = 0x200ec145;
  *(undefined1 *)(iVar6 + 1) = 0xa4;
  *(undefined1 *)(iVar6 + 2) = 4;
  *(undefined1 *)(iVar6 + 3) = 0;
  do {
    FUN_0c99d070(iVar6 + 5,iVar4,*(undefined1 *)(iVar4 + -1));
    bVar1 = *(byte *)(iVar4 + -1);
    *(byte *)(iVar6 + 4) = bVar1;
    iVar2 = (**(code **)(param_1 + 8))
                      (iVar6,bVar1 + 5,*(undefined4 *)(param_4 + 2),*param_4,aiStack_2c,120000);
    if ((iVar2 != 1) && (aiStack_2c[0] == 0)) {
      FUN_0ca4ef40(3,0,0x2ccf1ef4,0x2ce11e0c,3);
      break;
    }
    iVar2 = *(int *)(param_4 + 2);
    if ((*(char *)(iVar2 + aiStack_2c[0] + -2) == -0x70) &&
       (*(char *)(iVar2 + aiStack_2c[0] + -1) == '\0')) {
      uVar5 = aiStack_2c[0] - 2U & 0xffff;
      iVar3 = FUN_0c996e3c(iVar2,uVar5,0x6f,&uStack_30,&uStack_2e);
      if (iVar3 == 0) {
        iVar3 = FUN_0c996e3c(iVar2,uVar5,0x84,&uStack_30,&uStack_2e);
        if (iVar3 == 0) {
          iVar3 = FUN_0c996e3c(iVar2,uVar5,0x9f08,&uStack_30,&uStack_2e);
          if (iVar3 == 0) {
            uRam2011e254 = *(undefined1 *)(iVar2 + (uint)uStack_30);
            uRam2011e255 = *(undefined1 *)((uint)uStack_30 + iVar2 + 1);
            iVar3 = FUN_0c996e3c(iVar2,uVar5,0x65,&uStack_30,&uStack_2e);
            if (iVar3 == 0) {
              iVar3 = FUN_0c996e3c(iVar2,uVar5,0x42,&uStack_30,&uStack_2e);
              if (iVar3 == 0) {
                FUN_0c99d070(0x2011e240,(uint)uStack_30 + iVar2,uStack_2e);
                iVar3 = FUN_0c996e3c(iVar2,uVar5,0x45,&uStack_30,&uStack_2e);
                if (iVar3 == 0) {
                  FUN_0c99d070(0x2011e234,(uint)uStack_30 + iVar2,uStack_2e);
                  if (*(short *)(param_3 + 2) != 0) {
                    *param_2 = 3;
                  }
                  aiStack_2c[0]._0_2_ = 0;
                  uRam200ec184 = 0;
                  goto LAB_0c99680e;
                }
              }
            }
          }
        }
      }
    }
    iVar4 = iVar4 + 0x10;
  } while (iVar4 != 0x200ec185);
  uRam200ec184 = 3;
  *param_2 = 8;
LAB_0c99680e:
  *param_4 = (undefined2)aiStack_2c[0];
  return uRam200ec184;
}


