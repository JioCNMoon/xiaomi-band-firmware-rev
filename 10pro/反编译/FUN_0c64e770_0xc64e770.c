// FUN_0c64e770 @ 0xc64e770  (thumb)

void FUN_0c64e770(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 unaff_r4;
  int unaff_r6;
  undefined2 uStack_44;
  undefined4 uStack_42;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined1 auStack_3b [39];
  undefined4 uStack_14;
  
  *(undefined2 *)(*(byte *)(unaff_r6 + 0x1d) + 2) = unaff_r4;
  uStack_14 = 0;
  iVar1 = FUN_0c64c734(param_2,param_2,param_3,param_2[1]);
  if (iVar1 != 0) {
    FUN_0c130d20(4,0x2cc153ac,0x2cc10980,0x2cd4afd4);
    goto LAB_0c64e7e6;
  }
  uVar2 = FUN_0c64a3cc(param_2,1);
  FUN_0c646b68(0x12,param_2);
  func_0x0c4c8980(auStack_3b,0,0x23);
  uStack_3e = *(undefined2 *)(param_2 + 1);
  uStack_42 = *param_2;
  uStack_44 = (undefined2)uVar2;
  uStack_3c = 0;
  FUN_0c718084(1,&uStack_44);
  iVar1 = FUN_0c646a1c();
  if (iVar1 == 0) {
    uVar3 = FUN_0c646a60();
    iVar1 = FUN_0c2e8f5c(uVar3,param_2);
    if (iVar1 != 0) goto LAB_0c64e7e6;
  }
  else {
    uVar3 = FUN_0c646a38();
    iVar1 = FUN_0c2e8f5c(uVar3,param_2);
    if (iVar1 == 0) goto LAB_0c64e7e6;
    uVar3 = FUN_0c646a60();
    iVar1 = FUN_0c2e8f5c(uVar3,param_2);
    if (iVar1 != 0) goto LAB_0c64e7e6;
    iVar1 = 0;
  }
  FUN_0c649390(iVar1,iVar1,iVar1);
  FUN_0c65132c(uVar2,iVar1);
LAB_0c64e7e6:
  iVar1 = FUN_0c646a1c();
  if (iVar1 != 0) {
    uVar2 = FUN_0c646a38();
    iVar1 = FUN_0c2e8f5c(uVar2,param_2);
    if (iVar1 == 0) {
      FUN_0c64a28c(param_2,1);
      return;
    }
  }
  return;
}


