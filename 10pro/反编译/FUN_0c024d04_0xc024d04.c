// FUN_0c024d04 @ 0xc024d04  (thumb)

uint FUN_0c024d04(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_0c028ce8();
  uVar3 = FUN_0c024cb8();
  if (bRam200b08e1 < 0x2b) {
    FUN_0c024bc4(bRam200b08e1,6);
  }
  else {
    FUN_0c022848(6);
  }
  if (param_1 == 0) {
    FUN_0c022ed0(1);
    FUN_0c025454(200000000);
    FUN_0c023094(1);
    FUN_0c0230ac(200);
  }
  else {
    FUN_0c022ed0(1);
    FUN_0c025454(52000000);
    FUN_0c023094(0);
    FUN_0c0230ac(0x60);
    FUN_0c022e1c(1);
  }
  if (bRam200b08e1 < 0x2b) {
    FUN_0c024bc4(bRam200b08e1,uVar3);
  }
  else {
    FUN_0c022848(uVar3);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar2 & 0xff);
  }
  return uVar2 & 0xff;
}


