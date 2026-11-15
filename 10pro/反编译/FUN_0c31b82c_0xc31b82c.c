// FUN_0c31b82c @ 0xc31b82c  (FUN_0c3a2658)

int FUN_0c31b82c(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_88 [116];
  
  func_0x0c4c8db0(auStack_88,0x2cd04f58,0x6e);
  iVar1 = func_0x0c10ad34(1,0x80001,0);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb5f6c4,*puVar4);
    return iVar1;
  }
  iVar2 = func_0x0c13d228(iVar1,auStack_88,0x6e);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    uVar5 = 0x2cb5f6e0;
LAB_0c31b8c0:
    func_0x0c130d20(3,uVar5,*puVar4);
  }
  else {
    FUN_unresolved(param_1);
    iVar2 = func_0x0c13d64c(iVar1,param_1,*(undefined1 *)((int)param_1 + 5),0);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)func_0x0c1245bc();
      uVar5 = 0x2cb5f708;
      goto LAB_0c31b8c0;
    }
    iVar2 = func_0x0c13d500(iVar1,param_1,0x84,0);
    if ((int)(uint)*(byte *)((int)param_1 + 6) <= iVar2) {
      func_0x0c130d20(6,0x2cb5f738,iVar2,*param_1);
      iVar2 = *param_1;
      goto LAB_0c31b890;
    }
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb5f720,*puVar4);
    if (-1 < iVar2) {
      iVar2 = -0x16;
      goto LAB_0c31b890;
    }
  }
  piVar3 = (int *)func_0x0c1245bc();
  iVar2 = -*piVar3;
LAB_0c31b890:
  func_0x0c0f9e48(iVar1);
  return iVar2;
}


