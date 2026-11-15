// easeInOut @ 0xc3e6f74  (FUN_0c3a2658)

void easeInOut(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x20) < 0) {
    uVar1 = func_0x0c360e9c(param_1,0x2cd112fc,0,3);
    iVar2 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
  }
  if (iVar2 < 0) {
    uVar1 = func_0x0c360e9c(param_1,0x2cd112fc,1,3);
    iVar2 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x28);
  }
  if (iVar2 < 0) {
    uVar1 = func_0x0c360e9c(param_1,0x2cd112fc,2,3);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
  }
  func_0x0c6b864c();
  func_0x0c360e14(param_1,0x2cd4643c,0,0,0);
  uVar1 = func_0x0c6b8644();
  *(undefined1 *)(param_1 + 0x17c2) = 1;
  func_0x0c130d20(6,0x2cb7dff4,0x2cb8044c,uVar1);
  return;
}


