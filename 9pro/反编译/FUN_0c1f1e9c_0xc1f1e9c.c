// FUN_0c1f1e9c @ 0xc1f1e9c  (thumb)

undefined4 FUN_0c1f1e9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1f020a();
  uVar2 = FUN_0c1debbc(*(undefined4 *)(param_1 + 0x24));
  FUN_0c1c305a(uVar2,param_2,0);
  FUN_0c1c303a(uVar2,param_3,0);
  FUN_0c1f1e08(uVar2,param_4,&stack0x00000000);
  if (*(short *)(param_1 + 0x28) < *(short *)(param_2 + 10)) {
    *(short *)(param_1 + 0x28) = *(short *)(param_2 + 10);
  }
  FUN_0c1ef672(param_1);
  return uVar1;
}


