// FUN_0c37c9e4 @ 0xc37c9e4  (FUN_0c3a2658)

void FUN_0c37c9e4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar1 = uRam2cd453e8;
  iVar2 = func_0x0c36f824(uRam2cd453e8);
  if (iVar2 != 0) {
    func_0x0c3707bc(param_1,0x2908);
    func_0x0c3707bc(param_1,0x7108);
    store_demo(param_1,0x2cd464bc,0,0,0);
    store_demo(param_1,0x2cd4643c,0,0,0);
    store_demo(param_1,0x2cd11344,0,0,0);
    store_demo(param_1,0x2cd112fc,0,0,1);
    uVar3 = func_0x0c360e9c(param_1,0x2cd46464,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
    uVar3 = func_0x0c36f560();
    func_0x0c130d20(6,0x2cb73dc8,0x2cb73c60,uVar3);
    func_0x0c36f73c(uVar1,&UNK_0c43c819,0,0);
    dX(param_1);
    return;
  }
  puVar4 = (undefined4 *)func_0x0c1245bc();
  func_0x0c130d20(3,0x2cb73db8,0x2cb73c60,*puVar4);
  return;
}


