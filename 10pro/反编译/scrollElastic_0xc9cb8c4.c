// scrollElastic @ 0xc9cb8c4  (FUN_0c3a2658)

undefined4 scrollElastic(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_2 != '\0') {
    func_0x0ca000c0(param_1,0x4000);
    uVar1 = func_0x0c9dcbec(param_1,(uint)(*(int *)(param_2 + 0xc) << 0x18) >> 0x1c);
    func_0x0c9dce0c(uVar1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4));
    func_0x0c9dce68(uVar1,1);
    func_0x0c9dce74(uVar1);
    func_0x0c9dce68(uVar1,0);
    func_0x0c9dcc90(uVar1,*(undefined2 *)(param_1 + 0x50));
    return uVar1;
  }
  func_0x0ca000c0(param_1,0x4000);
  iVar2 = func_0x0c9cb7dc(param_1,param_2);
  if (iVar2 != 0) {
    uVar1 = func_0x0c9cf2a4(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x38),
                            *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x54),
                            *(undefined4 *)(param_2 + 0xc),*(undefined1 *)(param_1 + 100));
    return uVar1;
  }
  return 0;
}


