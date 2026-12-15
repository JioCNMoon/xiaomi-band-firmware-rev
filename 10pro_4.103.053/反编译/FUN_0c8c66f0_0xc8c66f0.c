// FUN_0c8c66f0 @ 0xc8c66f0  (thumb)

undefined4 FUN_0c8c66f0(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_2 == '\0') {
    func_0x0c596cf0(param_1,0x4000);
    iVar2 = FUN_0c8c6650(param_1,param_2);
    if (iVar2 != 0) {
      uVar1 = FUN_0c8ca62c(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x38),
                           *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x54),
                           *(undefined4 *)(param_2 + 0xc),*(undefined1 *)(param_1 + 100));
      return uVar1;
    }
  }
  else {
    func_0x0c596cf0(param_1,0x4000);
    uVar1 = FUN_0c8ac994(param_1,(uint)(*(int *)(param_2 + 0xc) << 0x18) >> 0x1c);
    iVar2 = FUN_0c8acbd8(uVar1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4));
    if (iVar2 != 0) {
      FUN_0c8acc38(uVar1,1);
      FUN_0c8acc58(uVar1,0);
      FUN_0c8acc48(uVar1,param_1 + 0x54);
      FUN_0c8acc38(uVar1,0);
      FUN_0c8aca54(uVar1,*(undefined2 *)(param_1 + 0x50));
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2ccca1e4,0x2cc66bd0,0x2cdfe944,*(undefined4 *)(param_2 + 0xc));
    func_0x0c597748(uVar1);
  }
  return 0;
}


