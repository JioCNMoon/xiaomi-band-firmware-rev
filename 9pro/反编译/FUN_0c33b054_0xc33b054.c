//  @ 0xc33b054  (thumb)

undefined4 FUN_0c33b054(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    iVar1 = func_0x0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6f9070,0x2c6fd343);
    }
    puVar2 = (undefined1 *)func_0x0c071170(1);
    if (0x2f < param_2 - 1U) {
      param_2 = 0x30;
    }
    *puVar2 = (char)param_2;
    iVar1 = FUN_0c323de0(&UNK_0c3a7fbd,puVar2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = func_0x0c3413d0(3);
    if (iVar3 != 0) {
      func_0x0c06b0e8(3,0x2c6f90ad,0x2c6fd343,iVar1);
    }
  }
  return 0xffffffff;
}


