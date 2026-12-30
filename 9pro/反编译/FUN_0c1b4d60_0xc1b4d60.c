// FUN_0c1b4d60 @ 0xc1b4d60  (thumb)

int FUN_0c1b4d60(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined2 auStack_84 [2];
  undefined1 uStack_80;
  undefined4 uStack_7c;
  
  iVar2 = FUN_0c1b095e();
  if (iVar2 != -1) {
    uVar1 = **(undefined1 **)(param_1 + 4);
    iVar2 = *(int *)(param_1 + 0x10);
    uVar3 = FUN_0c17fd9c(100);
    auStack_84[0] = 0xb;
    uStack_7c = 0;
    uStack_80 = uVar1;
    uVar4 = func_0x0c513bf0(10,auStack_84,uVar3,100);
    piVar5 = (int *)FUN_0c1b15c4();
    *(undefined1 *)(piVar5 + 5) = 10;
    (**(code **)(*piVar5 + 0x18))(piVar5,uVar3,uVar4);
    FUN_0c1b4c98(*(undefined4 *)(iVar2 + 4),piVar5);
    iVar2 = 0;
  }
  return iVar2;
}


