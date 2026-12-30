// FUN_0c0f0790 @ 0xc0f0790  (thumb)

undefined4 FUN_0c0f0790(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (iRam200ba50c == 0) {
    FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649a34,0x2c640bac);
  }
  else if ((iRam200ba508 != 0) &&
          (puVar1 = (undefined4 *)FUN_0c071170(param_4 + 8), puVar1 != (undefined4 *)0x0)) {
    *(short *)((int)puVar1 + 6) = (short)param_4;
    func_0x0c4349f0(puVar1 + 2,param_3,param_4);
    *puVar1 = param_2;
    *(undefined1 *)(puVar1 + 1) = 0;
    uVar2 = (**(code **)(iRam200ba50c + 0x2c))(iRam200ba508,param_1,puVar1);
    FUN_0c070790(puVar1);
    return uVar2;
  }
  return 0xffffffff;
}


