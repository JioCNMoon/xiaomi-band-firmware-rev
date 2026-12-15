// FUN_0c5e85dc @ 0xc5e85dc  (thumb)

void FUN_0c5e85dc(int param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc3ed30,0x2cc3e8fc,0x2cc3eb50,0x191);
    return;
  }
  uVar3 = (uint)*(ushort *)(param_2 + 8);
  FUN_0ca4ef40(6,0,0x2cc3ed50,0x2cc3e8fc,0x2cc3ed5c,uVar3);
  uVar1 = *(undefined2 *)(param_2 + 8);
  iVar4 = FUN_0c924c18(uVar1,1);
  if (iVar4 == 0) {
    uVar5 = 0x2cc3e8fc;
    FUN_0ca4ef40(6,0,0x2cc3ebb4,0x2cc3e8fc,uVar1,uVar3);
    goto FUN_0c5e7f8c;
  }
  iVar4 = FUN_0cae40c4(0);
  if (iVar4 == 0) {
    iVar4 = FUN_0cae66f8(param_1 + 0x88,param_1 + 0xb0);
    if (iVar4 == 0) goto LAB_0c5e8626;
LAB_0c5e865c:
    FUN_0ca4ef40(3,0,0x2cc3ed0c,0x2cc3e8fc,iVar4);
    uVar2 = *(ushort *)(param_2 + 8);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3ebd4,0x2cc3e8fc,iVar4,uVar3);
    iVar4 = FUN_0cae66f8(param_1 + 0x88,param_1 + 0xb0);
    if (iVar4 != 0) goto LAB_0c5e865c;
LAB_0c5e8626:
    FUN_0c5e8254(param_1);
    uVar2 = *(ushort *)(param_2 + 8);
  }
  uVar5 = (uint)uVar2;
  if (uVar5 == 0xd0) {
    FUN_0c5e7870(param_1);
  }
FUN_0c5e7f8c:
  FUN_0ca4ef40(6,0,0x2cc3e9a0,0x2cc3e8fc,uVar5,unaff_r4,unaff_r7,in_lr);
  FUN_0c54f0fc(param_1,0x2cd93e0c,0x19,0);
  FUN_0c54f0fc(param_1,0x2cd93e1c,1,0);
  FUN_0c54f0fc(param_1,0x2ce0a7f0,0);
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0c5613e4();
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0c9c1e9c();
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(char *)(param_1 + 0x38) != '\0') {
    *(undefined1 *)(param_1 + 0x38) = 0;
  }
  return;
}


