// FUN_0c2648f4 @ 0xc2648f4  (thumb)

uint FUN_0c2648f4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_118;
  undefined1 auStack_114 [252];
  
  uVar1 = FUN_0c264874();
  if ((-1 < (int)uVar1) && (uVar1 <= param_3)) {
    uStack_118 = 0;
    func_0x0c4349c0(auStack_114,0,0xfc);
    func_0x0c068350(&uStack_118,0x100,0x2c77db45,0x2c68a687,param_1);
    iVar2 = func_0x0c2fe30c(&uStack_118,0x401);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c6b5829,0x2c6bf31a,0x2c6b6c46,&uStack_118,*puVar3);
    }
    else {
      uVar1 = func_0x0c2ff458(iVar2,param_2,param_3);
      func_0x0c2fdba4(iVar2);
      if (uVar1 == param_3) {
        return param_3;
      }
      func_0x0c06b0e8(3,0x2c6b5a6f,0x2c6bf31a,0x2c6b6c46,uVar1);
    }
  }
  return 0;
}


