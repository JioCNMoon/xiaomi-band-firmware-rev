// LE_Request_Peer_SCA @ 0xc3900fc  (FUN_0c3a2658)

void LE_Request_Peer_SCA(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  func_0x0c12a8bc(param_1 + 0x51c,0x100,0x2cb76554,0x2010a794,*(undefined4 *)(param_1 + 0xe4),
                  *(undefined4 *)(param_1 + 0xdc));
  if (*(char *)(*(int *)(param_1 + 0x118) + 8) == '\0') {
    return;
  }
  iVar1 = func_0x0c36723c(param_1 + 0x68,param_1 + 0x51c,0x406,0x1b6);
  if (-1 < iVar1) {
    func_0x0c36741c(param_1 + 0x68,param_1 + 0x61c,0xc);
    return;
  }
  puVar2 = (undefined4 *)func_0x0c1245bc();
  uVar3 = func_0x0c1306fc(*puVar2);
  puVar2 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cb76588,0x2cb71b50,0x2cc03adc,uVar3,*puVar2);
  return;
}


