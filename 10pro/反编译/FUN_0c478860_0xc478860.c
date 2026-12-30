// FUN_0c478860 @ 0xc478860  (thumb)

int FUN_0c478860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar4 = FUN_0c477854(&uStack_10);
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    iVar3 = *(int *)(*(int *)(iVar4 + 0x34) + 4);
    iVar2 = *(int *)(iVar4 + 0x34);
    while (iVar1 = iVar3, iVar4 + 0x30 != iVar2) {
      if (*(int *)(iVar2 + -0x28) == 0) {
        uVar6 = *(undefined4 *)(iVar2 + -4);
        *(undefined1 *)(iVar2 + -0x34) = 0;
        func_0x0c4c8980(0x201113dc,0,0x20);
        FUN_0c12a8bc(0x201113dc,0x20,0x2cb24eb8,0x2cba2d94,uVar6);
        FUN_0c475c50(0x201113dc,iVar2 + -0x3c,0x48);
        iVar5 = iVar5 + 1;
        iVar3 = *(int *)(iVar1 + 4);
        iVar2 = iVar1;
      }
      else {
        iVar3 = *(int *)(iVar1 + 4);
        iVar2 = iVar1;
      }
    }
    FUN_0c130d20(4,0x2cba2da8,0x2cba48a8,0x2cd22dd8,iVar5,*(undefined4 *)(iVar4 + 0x2c));
  }
  return iVar5;
}


