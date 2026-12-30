// FUN_0c094fbc @ 0xc094fbc  (thumb)

void FUN_0c094fbc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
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
  
  iVar1 = FUN_0c0a7814(auStack_68,param_2 + 0x1c,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_0c097d60(param_1,3);
  FUN_0c097e90(uVar2,*(undefined4 *)(param_1 + 8));
  FUN_0c098e70((float)(longlong)*(int *)(param_2 + 0x1c),(float)(longlong)*(int *)(param_2 + 0x20),
               (float)(longlong)((*(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x1c)) + 1),
               (float)(longlong)((*(int *)(param_2 + 0x28) - *(int *)(param_2 + 0x20)) + 1),
               (float)(longlong)*(int *)(param_2 + 0x2c),uVar2);
  piVar4 = *(int **)(param_1 + 8);
  FUN_0c098e70((float)(longlong)*piVar4,(float)(longlong)piVar4[1],
               (float)(longlong)((piVar4[2] - *piVar4) + 1),
               (float)(longlong)((piVar4[3] - piVar4[1]) + 1),0,uVar2);
  FUN_0c098a78(uVar2);
  uStack_58 = *(undefined4 *)(param_1 + 0xe8);
  uStack_54 = *(undefined4 *)(param_1 + 0xec);
  uStack_50 = *(undefined4 *)(param_1 + 0xf0);
  uStack_4c = *(undefined4 *)(param_1 + 0xf4);
  uStack_48 = *(undefined4 *)(param_1 + 0xf8);
  uStack_44 = *(undefined4 *)(param_1 + 0xfc);
  uStack_40 = *(undefined4 *)(param_1 + 0x100);
  uStack_3c = *(undefined4 *)(param_1 + 0x104);
  uStack_38 = *(undefined4 *)(param_1 + 0x108);
  uStack_34 = *(undefined4 *)(param_1 + 0x10c);
  uStack_30 = *(undefined4 *)(param_1 + 0x110);
  uStack_2c = *(undefined4 *)(param_1 + 0x114);
  uVar3 = FUN_0c097e68(uVar2);
  iVar1 = func_0x0c0c8070(param_1 + 0x38,uVar3,0x1900,&uStack_58,4,0);
  if (iVar1 != 0) {
    FUN_0c0a9fa0(3,0x2cb356a8,0xc2,0x2cce0be4,0x2cb357d8,iVar1);
    FUN_0c09a7c8(iVar1);
    FUN_0c09b05c(param_1 + 0x38);
    FUN_0c09ae28(uVar3);
    FUN_0c0a9fa0(3,0x2cb356a8,0xcd,0x2cce0be4,0x2cb35790,0x1900);
    FUN_0c09b128(&uStack_58);
    FUN_0c0a9fa0(3,0x2cb356a8,0xcf,0x2cce0be4,0x2cb357a4,4);
    FUN_0c09b194(0);
  }
  FUN_0c097ddc(param_1,uVar2);
  return;
}


