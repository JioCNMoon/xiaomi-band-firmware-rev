// FUN_0c296788 @ 0xc296788  (thumb)

void FUN_0c296788(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_44;
  undefined1 auStack_40 [36];
  
  func_0x0c4349c0(param_1,0,0xc);
  uStack_44 = 0;
  func_0x0c4349c0(auStack_40,0,0x20);
  FUN_0c068300(&uStack_44,0x2c69c717,*(undefined4 *)(param_3 + 0xc));
  iVar1 = func_0x0c434888(&uStack_44);
  uVar2 = FUN_0c07110c(iVar1 + 1);
  *param_1 = uVar2;
  uVar3 = func_0x0c434888(&uStack_44);
  func_0x0c4349f0(uVar2,&uStack_44,uVar3);
  func_0x0c4349c0(&uStack_44,0,0x24);
  FUN_0c068300(&uStack_44,0x2c69c717,*(undefined4 *)(param_3 + 0x10));
  iVar1 = func_0x0c434888(&uStack_44);
  uVar2 = FUN_0c07110c(iVar1 + 1);
  param_1[1] = uVar2;
  uVar3 = func_0x0c434888(&uStack_44);
  func_0x0c4349f0(uVar2,&uStack_44,uVar3);
  uVar5 = *(uint *)(param_2 + 4);
  uVar6 = uVar5;
  if (1 < uVar5) {
    uVar6 = 1;
  }
  uVar4 = (undefined1)uVar6;
  if (1 < uVar5) {
    *(undefined1 *)(param_1 + 2) = uVar4;
    uVar4 = (undefined1)*(undefined4 *)(param_2 + 8);
  }
  if (1 < uVar5) {
    *(undefined1 *)((int)param_1 + 9) = uVar4;
  }
  return;
}


