// btmsg_client_start @ 0xc434db4  (FUN_0c3a2658)

int btmsg_client_start(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e3c8,0x2cb47da8);
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c4235d8(*param_2);
    iVar1 = iVar1 + 2;
  }
  return iVar1;
}


