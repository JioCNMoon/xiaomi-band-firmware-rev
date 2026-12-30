// FUN_0c15fca2 @ 0xc15fca2  (FUN_0c3a2658)

undefined4 * FUN_0c15fca2(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_14 [8];
  
  auStack_14[0] = param_4;
  uVar1 = screen_init(0x1c);
  *param_1 = uVar1;
  iVar2 = func_0x0c144db4(uVar1,auStack_14);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cccb4f1,0x2ccd3bad,iVar2,*puVar3);
  }
  return param_1;
}


