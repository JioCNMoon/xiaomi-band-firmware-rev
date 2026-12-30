// uninitialize @ 0xc56fec4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void uninitialize(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,_FUN_0c56ff64,0x2cbdac74,0x2cd37f48,param_4);
  if (iRam2011d1c0 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1c0 = 0;
  }
  if (iRam2011d1b8 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1b8 = 0;
  }
  piVar1 = _FUN_0c56ff6c;
  if (*_FUN_0c56ff6c != 0) {
    func_0x0c4c7aa8();
    *piVar1 = 0;
  }
  STerm();
  if (iRam2011d1b4 != 0) {
    func_0x0c4c7aa8();
    iRam2011d1b4 = 0;
  }
  uRam2011d1a8 = 0;
  uRam2011d1a0 = 0;
  if (iRam2011d1a4 != 0) {
    func_0x0c4c7aa8();
  }
  iRam2011d1a4 = 0;
  uRam2011d198 = 0;
  FUN_0c98151c(uRam2011d1b0);
  FUN_0c9e5108(uRam2011d1ac);
  uRam2011d1ac = 0;
  FUN_0c56d720();
  uVar2 = (**(code **)(iRam200eb688 + 0xc))(param_1);
  FUN_0c7a063c(&UNK_0c62fd25,uVar2);
  return;
}


