// FUN_0c569198 @ 0xc569198  (FUN_0c3a2658)

void FUN_0c569198(void)

{
  int iVar1;
  int *piVar2;
  
  func_0x0c568138(0x2011d07c,0x20);
  iVar1 = func_0x0c566b44(0x2011d078,4,0x2cbd9ae0);
  if (iVar1 == 0) {
    func_0x0c566bc0(0x2011d078,4,0x2cbd9ae0);
  }
  iVar1 = func_0x0c566b44(0x2011d074,4,0x2cbd9afc);
  if (iVar1 == 0) {
    func_0x0c566bc0(0x2011d074,4,0x2cbd9afc);
  }
  iVar1 = func_0x0c566b44(0x2011d070,4,0x2cbd9b18);
  if (iVar1 == 0) {
    func_0x0c566bc0(0x2011d070,4,0x2cbd9b18);
  }
  iVar1 = func_0x0c566b44(0x2011d06c,4,0x2cbd9b34);
  if (iVar1 == 0) {
    func_0x0c566bc0(0x2011d06c,4,0x2cbd9b34);
  }
  iVar1 = func_0x0c566b44(0x2011d068,1,0x2cbd9b50);
  if (iVar1 == 0) {
    func_0x0c566bc0(0x2011d068,1,0x2cbd9b50);
  }
  func_0x0c56b194(uRam2011d068);
  func_0x0c56b1e0(uRam2011d068);
  iVar1 = func_0x0c9e5078(0x2cd464bc,1,&UNK_0c6290fd,0);
  if (iVar1 != 0) {
    piVar2 = (int *)func_0x0c4c91a0(0x200dab94);
    if (piVar2 == (int *)0x0) {
      func_0x0c130d20(3,0x2cb8d17c,0x2cbda5b4,0x2cd37a94);
      func_0x0c9e5108(iVar1);
    }
    else {
      *piVar2 = iVar1;
    }
    __health_get_today_calories();
    return;
  }
  func_0x0c130d20(3,0x2cb8d198,0x2cbda5b4,0x2cd37a94,0x2cd464bc);
  __health_get_today_calories();
  return;
}


