/* sport_config_file_read @ 0xc5ad478 */

void sport_config_file_read(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *unaff_r5;
  int iVar4;
  int unaff_r7;
  int iVar5;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack00000010;
  int iStack00000014;
  
  uVar3 = unaff_r5[2];
  *(char *)(uVar3 + 0x13) = (char)*unaff_r5;
  *(char *)(unaff_r7 + 0xc) = (char)*param_3;
  uVar3 = uVar3 >> 0x11;
  iVar4 = *(int *)(uVar3 + 0xc);
  iVar5 = *(int *)(uVar3 + 0x10);
  uVar1 = *(undefined1 *)(*(int *)(uVar3 + 8) + 0x1b);
  *(undefined2 *)(iVar5 + 0x10) = 0x10;
  uStack00000010 = 0xffffffe2;
  uStack00000004 = 0x50;
  uStack00000008 = 5;
  iStack00000014 = iVar4;
  uVar2 = func_0x0c5a9e98(uVar1,param_2,uRam0c5ad4c8,*(undefined4 *)(iVar5 + 0x10));
  *(undefined4 *)(iVar4 + 0x38) = uVar2;
  iVar4 = *(int *)(iVar5 + 4);
  *(undefined4 *)(iVar4 + 0x44) = 0;
  func_0x0c5acaec(iVar4);
  uVar2 = func_0x0c9814a4(uRam0c5ad128,uRam0c5ad124,0,iVar4);
  *(undefined4 *)(iVar4 + 0x3c) = uVar2;
  uVar2 = func_0x0c4c7f24(uRam0c5ad12c,2000,iVar4);
  *(undefined4 *)(iVar4 + 0x48) = uVar2;
  func_0x0c4c7bfc();
  func_0x0c5ac0b0();
  func_0x0c5ac108(uVar1);
  return;
}

