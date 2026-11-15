// net_idle_timeout @ 0xc4bdb58  (thumb)

void net_idle_timeout(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_38 [20];
  
  *param_4 = 0;
  acStack_38[0] = '\0';
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    if (acStack_38[0] != '\0') {
      func_0x0c0665b6(param_4,0x2c62afc6);
    }
    if (param_1 == 0) {
      func_0x0c0669b4(acStack_38,0x2c6797c4);
    }
    else {
      uVar1 = FUN_0c4bdafa(*(undefined4 *)(param_1 + iVar2 * 4),param_3);
      func_0x0c068300(acStack_38,0x2c7af0ac,uVar1);
    }
    func_0x0c0665b6(param_4,acStack_38);
  }
  return;
}


