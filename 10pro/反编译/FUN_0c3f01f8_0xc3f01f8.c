// FUN_0c3f01f8 @ 0xc3f01f8  (thumb)

int FUN_0c3f01f8(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined2 uStack_84;
  undefined1 auStack_82 [2];
  undefined1 uStack_80;
  
  iVar2 = FUN_0c3f0400();
  if (iVar2 != -1) {
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar1 = **(undefined1 **)(param_1 + 4);
    uVar3 = FUN_0c689664(100);
    func_0x0c4c8980(auStack_82,0,0x6a);
    uStack_84 = 0xd;
    uStack_80 = uVar1;
    iVar2 = FUN_0c70fff4(0xb,&uStack_84,uVar3,100);
    if (iVar2 == 0) {
      FUN_0c130d20(4,0x2cb83958,0x2cb83900,0x2cbbd290);
    }
    piVar4 = (int *)FUN_0c3f04e0(1);
    (**(code **)(*piVar4 + 0x18))(piVar4,uVar3,iVar2);
    FUN_0c3ed03c(uVar5,piVar4);
    iVar2 = 0;
  }
  return iVar2;
}


