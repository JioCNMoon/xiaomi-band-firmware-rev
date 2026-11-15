//  @ 0xc190834  (thumb)

undefined4 FUN_0c190834(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = on_signal(param_1 + 0x2c,param_2,0xe8);
  if (iVar1 != 0xe8) {
    uVar3 = *(undefined4 *)(param_1 + 0x540);
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731e9,0x2c670e35,uVar3,*puVar2);
  }
  return 1;
}


