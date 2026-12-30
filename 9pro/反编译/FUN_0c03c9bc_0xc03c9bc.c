// FUN_0c03c9bc @ 0xc03c9bc  (thumb)

undefined1 FUN_0c03c9bc(int param_1,int param_2,undefined4 param_3,uint *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(undefined1 *)(param_2 + 10);
  func_0x0c4349f0(param_3,param_2 + 0xb,uVar1);
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)*(byte *)(param_2 + 9);
  }
  FUN_0c03b42c(param_2);
  uVar2 = uRam200b11d0;
  if (0 < *(short *)(param_1 + 0x10)) {
    iVar3 = FUN_0c0648b0(param_1 + 8);
    iVar4 = iVar3;
    if (iVar3 == 0) {
      iVar4 = FUN_0c064b8a(0x2c5d8dff,0x13a,0);
    }
    if (*(int *)(iVar4 + 0x30) != 0) {
      FUN_0c03c938(iVar4 + 0x28);
    }
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    iVar4 = FUN_0c03b590(iVar3);
    if (iVar4 != 0) {
      FUN_0c06ec7c(iVar3,uVar2);
    }
  }
  return uVar1;
}


