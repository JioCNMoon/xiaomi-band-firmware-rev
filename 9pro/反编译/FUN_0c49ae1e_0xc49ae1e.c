// FUN_0c49ae1e @ 0xc49ae1e  (thumb)

int FUN_0c49ae1e(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uStack_19;
  
  if (*(char *)(param_1 * param_4 + 0x200e3250) == '\0') {
    func_0x0c434630(0x10,0x2c7a2683);
    FUN_0c064b8a(0x2c7a272d,0x77f,0x2c7a2698);
  }
  FUN_0c49ac18();
  iVar2 = FUN_0c49a2e4(param_1,param_2);
  if (iVar2 == 0) {
    uStack_19 = 0;
    uVar1 = *(undefined2 *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0xe);
    FUN_0c49a9a0(param_1,param_2);
    FUN_0c49a6b8(param_1,param_2,0,uVar1,&uStack_19,1);
    FUN_0c49a6b8(param_1,param_2,1,uVar1,&uStack_19,1);
  }
  return iVar2;
}


