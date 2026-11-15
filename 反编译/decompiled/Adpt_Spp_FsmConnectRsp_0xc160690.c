/* Adpt_Spp_FsmConnectRsp @ 0xc160690 */

int Adpt_Spp_FsmConnectRsp(undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c163db0(*(undefined1 *)param_1,*(undefined1 *)(param_1 + 1));
  if (iVar1 == 0) {
    func_0x0c130d74(1,uRam0c1606e0,uRam0c1606d8,0xe9,*param_1,param_1[1]);
  }
  else {
    func_0x0c130d74(1,uRam0c1606dc,uRam0c1606d8,0xe7,iVar1,*param_1,param_1[1]);
  }
  func_0x0c160492(param_1);
  return iVar1;
}

