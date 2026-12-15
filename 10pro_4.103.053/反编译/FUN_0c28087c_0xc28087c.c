// FUN_0c28087c @ 0xc28087c  (thumb)

void FUN_0c28087c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = *(int *)(param_1 + -0x20);
  iVar5 = param_1 + -0x20;
  iVar3 = *(int *)(iVar2 + 0x34);
  if (iVar3 == iVar5) {
LAB_0c2808b0:
    iVar3 = *(int *)(param_1 + 0x248);
    *(int *)(iVar2 + 0x34) = iVar3;
    if ((iVar3 == 0) && ((*(uint *)(iVar2 + 0x30) & 3) != 0)) {
      FUN_0c2785d8(iVar2);
    }
  }
  else if (iVar3 != 0) {
    for (iVar2 = *(int *)(iVar3 + 0x268); iVar5 != iVar2; iVar2 = *(int *)(iVar2 + 0x268)) {
      if (iVar2 == 0) {
        param_1 = FUN_0ca3dfe4(0x2cbe5e1c,0xfa);
        goto LAB_0c2808b0;
      }
      iVar3 = iVar2;
    }
    *(undefined4 *)(iVar3 + 0x268) = *(undefined4 *)(param_1 + 0x248);
  }
  puVar1 = (undefined4 *)FUN_0ca40254();
  uVar4 = *puVar1;
  (*pcRam200d2d88)(iVar5);
  puVar1 = (undefined4 *)FUN_0ca40254();
  *puVar1 = uVar4;
  return;
}


