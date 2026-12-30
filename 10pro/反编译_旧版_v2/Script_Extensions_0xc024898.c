// Script_Extensions @ 0xc024898  (FUN_0c3a2658)

int Script_Extensions(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(byte *)(param_1 + 6) < 4) {
    uVar1 = func_0x0c028ce8();
    iVar2 = func_0x0c024790(1,param_1,(uint)*(byte *)(param_1 + 6) * 0x14 + 0x200b254c);
    if (iVar2 == 0) {
      uRam200b2548 = *(undefined1 *)(param_1 + 6);
    }
    func_0x0c028cf6(uVar1);
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


