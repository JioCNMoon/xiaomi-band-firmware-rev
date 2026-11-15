//  @ 0xc243c74  (thumb)

undefined4 * FUN_0c243c74(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c69a1a5,0x2c6923b3,0x2c6ab7c9);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c243bc4(param_2);
    puVar2 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)func_0x0c1f02b4(param_1);
      uVar4 = *puVar1;
      uVar3 = func_0x0c0645e0(puVar1[1]);
      func_0x0c1f5ad4(puVar2,uVar4,uVar3,puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
      func_0x0c1f67f8(puVar2,2);
      func_0x0c1f5498(puVar2);
      func_0x0c1c1158(puVar2,puVar1[5],0,param_2);
      func_0x0c1bbaba(puVar2,0x10);
    }
  }
  return puVar2;
}


