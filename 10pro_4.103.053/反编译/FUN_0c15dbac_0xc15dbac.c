// FUN_0c15dbac @ 0xc15dbac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c15dbac(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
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
  
  iVar1 = FUN_0c172e1c(auStack_68,param_2 + 0x1c,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_0c161518(param_1,3);
  FUN_0c161648(uVar2,*(undefined4 *)(param_1 + 8));
  FUN_0c162628((float)(longlong)*(int *)(param_2 + 0x1c),(float)(longlong)*(int *)(param_2 + 0x20),
               (float)(longlong)((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1),
               (float)(longlong)((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1),
               (float)(longlong)*(int *)(param_2 + 0x2c),uVar2);
  piVar4 = *(int **)(param_1 + 8);
  FUN_0c162628((float)(longlong)*piVar4,(float)(longlong)piVar4[1],
               (float)(longlong)((piVar4[2] - *piVar4) + 1),
               (float)(longlong)((piVar4[3] - piVar4[1]) + 1),0,uVar2);
  FUN_0c162230(uVar2);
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
  uVar3 = FUN_0c161620(uVar2);
  iVar5 = param_1 + 0x40;
  iVar1 = FUN_0c165cd0();
  if (iVar1 != 0) {
    FUN_0c175ce8(4,0x2cbdb4c0,0xf9,0x2cd818b4,0x2cbdb694);
    FUN_0c164b08(iVar5);
    FUN_0c1648c8(uVar3);
    FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd818b4,_FUN_0c15dd88,0x1900);
    FUN_0c164bd4(&uStack_58);
    FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd818b4,_FUN_0c15dd8c,4);
    FUN_0c164c40(0);
  }
  iVar1 = func_0x0c19640c(iVar5,uVar3,0x1900,&uStack_58,4,0);
  if (iVar1 != 0) {
    FUN_0c175ce8(3,0x2cbdb4c0,0xf9,0x2cd818b4,0x2cbdb6e4,iVar1);
    FUN_0c164264(iVar1);
    FUN_0c164b08(iVar5);
    FUN_0c1648c8(uVar3);
    uVar3 = _FUN_0c15dd8c;
    FUN_0c175ce8(4,0x2cbdb4c0,0x104,0x2cd818b4,_FUN_0c15dd88,0x1900);
    FUN_0c164bd4(&uStack_58);
    FUN_0c175ce8(4,0x2cbdb4c0,0x106,0x2cd818b4,uVar3,4);
    FUN_0c164c40(0);
  }
  FUN_0c161594(param_1,uVar2);
  return;
}


