// FUN_0c32569c @ 0xc32569c  (FUN_0c3a2658)

bool FUN_0c32569c(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  func_0x0c130d20(6,0x2cb60370,0x2cb7af00,*param_1);
  iVar1 = func_0x0c107084(0x2cb60388,0x43,0);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb6039c,0x2cb7af00,iVar1);
    return true;
  }
  iVar2 = func_0x0c144230(iVar1,param_1,1,0);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb603b0,0x2cb7af00,iVar2,*puVar3);
  }
  func_0x0c10710c(iVar1);
  return iVar2 >= 0;
}


