// FUN_0c15bcfc @ 0xc15bcfc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15bcfc(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_68 [16];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (2 < *(byte *)(param_2 + 0x20)) {
    iVar1 = FUN_0c172e1c(auStack_68,param_3,*(undefined4 *)(param_1 + 8));
    if (iVar1 != 0) {
      uStack_58 = *(undefined4 *)(param_1 + 0x1a0);
      uStack_54 = *(undefined4 *)(param_1 + 0x1a4);
      uStack_50 = *(undefined4 *)(param_1 + 0x1a8);
      uStack_4c = *(undefined4 *)(param_1 + 0x1ac);
      uStack_48 = *(undefined4 *)(param_1 + 0x1b0);
      uStack_44 = *(undefined4 *)(param_1 + 0x1b4);
      uStack_40 = *(undefined4 *)(param_1 + 0x1b8);
      uStack_3c = *(undefined4 *)(param_1 + 0x1bc);
      uStack_38 = *(undefined4 *)(param_1 + 0x1c0);
      uStack_34 = *(undefined4 *)(param_1 + 0x1c4);
      uStack_30 = *(undefined4 *)(param_1 + 0x1c8);
      uStack_2c = *(undefined4 *)(param_1 + 0x1cc);
      uVar2 = FUN_0c161518(param_1,3);
      if (*(int *)(param_2 + 0x1c) == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = 0;
      }
      FUN_0c1616e8(uVar2,uVar4);
      FUN_0c161648(uVar2,auStack_68);
      FUN_0c162628((float)(longlong)*param_3,(float)(longlong)param_3[1],
                   (float)(longlong)((param_3[2] - *param_3) + 1),
                   (float)(longlong)((param_3[3] - param_3[1]) + 1),
                   (float)(longlong)*(int *)(param_2 + 0x1c),uVar2);
      FUN_0c162230(uVar2);
      if ((*(byte *)(param_2 + 0x75) & 7) == 0) {
        uVar4 = FUN_0c161620(uVar2);
        uVar3 = FUN_0c165564((uint)*(uint3 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x20),1);
        iVar5 = param_1 + 0x40;
        iVar1 = FUN_0c165cd0();
        if (iVar1 != 0) {
          FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd817b4,0x2cbdb694);
          FUN_0c164b08(iVar5);
          FUN_0c1648c8(uVar4);
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817b4,_FUN_0c15bf08,0x1900);
          FUN_0c164bd4(&uStack_58);
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817b4,_FUN_0c15bf0c,1);
          FUN_0c164c40(uVar3);
        }
        iVar1 = func_0x0c19640c(iVar5,uVar4,0x1900,&uStack_58,1,uVar3);
        if (iVar1 != 0) {
          FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd817b4,0x2cbdb6e4,iVar1);
          FUN_0c164264(iVar1);
          FUN_0c164b08(iVar5);
          FUN_0c1648c8(uVar4);
          uVar4 = _FUN_0c15bf0c;
          FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd817b4,_FUN_0c15bf08,0x1900);
          FUN_0c164bd4(&uStack_58);
          FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd817b4,uVar4,1);
          FUN_0c164c40(uVar3);
        }
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x28);
        uVar4 = FUN_0c161620(uVar2);
        FUN_0c16119c(uVar3,param_1 + 0x40,uVar4,param_3,param_2 + 0x24,&uStack_58,0x1900,1);
      }
      FUN_0c161594(param_1,uVar2);
    }
    return;
  }
  return;
}


