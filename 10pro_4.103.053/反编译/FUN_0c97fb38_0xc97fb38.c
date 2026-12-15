// FUN_0c97fb38 @ 0xc97fb38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca545ce) */

void FUN_0c97fb38(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_a8 [132];
  
  if (param_1 == 0) {
    func_0x0c596e18(auStack_a8,0,0x80);
    FUN_0ca46ac0(auStack_a8,0x7f,0x2ccef54c,&stack0xfffffff8);
    FUN_0ca4ef40(3,0,0x2ccefb80,0x2ce0f254,auStack_a8);
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 100) + 0xc);
  if (iVar2 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x60);
  *(undefined1 *)(param_1 + 0x7bd) = 0;
  *(undefined1 *)(param_1 + 0x788) = 0xf;
  if (*(char *)(iVar3 + 0xa7) != '\0') {
    *(undefined4 *)(param_1 + 0x78a) = 0;
    *(undefined4 *)(param_1 + 0x794) = 0;
    *(undefined1 *)(param_1 + 0x7a6) = 0;
    bVar1 = *(byte *)(iVar2 + 4);
    *(undefined4 *)(param_1 + 0x7ac) = 0;
    *(ushort *)(param_1 + 0x79e) = (ushort)bVar1;
  }
  if (*(char *)(iVar3 + 0x177) != '\0') {
    *(undefined2 *)(param_1 + 0x78e) = 0;
    *(undefined2 *)(param_1 + 0x798) = 0;
    *(undefined1 *)(param_1 + 0x7a7) = 0;
    bVar1 = *(byte *)(iVar2 + 5);
    *(undefined4 *)(param_1 + 0x7b0) = 0;
    *(ushort *)(param_1 + 0x7a0) = (ushort)bVar1;
  }
  if (*(char *)(iVar3 + 0x247) != '\0') {
    *(undefined2 *)(param_1 + 0x790) = 0;
    *(undefined2 *)(param_1 + 0x79a) = 0;
    *(undefined1 *)(param_1 + 0x7a8) = 0;
    bVar1 = *(byte *)(iVar2 + 6);
    *(undefined4 *)(param_1 + 0x7b4) = 0;
    *(ushort *)(param_1 + 0x7a2) = (ushort)bVar1;
  }
  if (*(char *)(iVar3 + 0x317) != '\0') {
    *(undefined2 *)(param_1 + 0x792) = 0;
    *(undefined2 *)(param_1 + 0x79c) = 0;
    *(undefined1 *)(param_1 + 0x7a9) = 0;
    bVar1 = *(byte *)(iVar2 + 7);
    *(undefined4 *)(param_1 + 0x7b8) = 0;
    *(ushort *)(param_1 + 0x7a4) = (ushort)bVar1;
  }
  FUN_0c97eeac(param_1,param_1 + 0x788);
  FUN_0c97e774(param_1,0x1b,0x10);
  FUN_0c97e774(param_1,0x38,1);
  FUN_0c97e774(param_1,0x60,0x34);
  FUN_0c97e774(param_1,0x5c,2);
  FUN_0c97e78c(1);
  FUN_0c97e774(param_1,0x5c,0);
  FUN_0ca69a2c(1,0,&stack0xffffffe0);
  return;
}


