/* todo_list_refresh @ 0xc746680 */

void todo_list_refresh(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_r6;
  
  iVar1 = func_0x0c746340(param_1,param_2,unaff_r6 + 0xc);
  if (iVar1 == 0) {
    func_0x0c746084();
    func_0x0c780cb4();
  }
  else {
    if (iVar1 == 0xcccc) {
      func_0x0c780cb4();
      return;
    }
    func_0x0c72a144(uRam0c7466d0);
    func_0x0c780cb4();
  }
  func_0x0c746ed8();
  return;
}

