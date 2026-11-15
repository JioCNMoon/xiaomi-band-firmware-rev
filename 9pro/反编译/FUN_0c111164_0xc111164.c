//  @ 0xc111164  (thumb)

undefined4 FUN_0c111164(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  puVar1 = (undefined4 *)func_0x0c071170(0x58);
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1 + 8;
    func_0x0c0669b4(puVar3,param_2);
    uStack_28 = 0x16;
    uStack_24 = 0xc;
    uStack_20 = 0;
    iVar2 = func_0x0c3001c0(puVar1 + 2,puVar3,0x407,0x1b6,&uStack_28);
    if (iVar2 < 0) {
      func_0x0c06b0e8(7,0x2c64d8a9);
    }
    else {
      iVar2 = func_0x0c454ba0(puVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0c111134(puVar1 + 1);
        if (iVar2 == 0) {
          *param_1 = (int)puVar1;
          return 0;
        }
        FUN_0c110ddc(*puVar1);
      }
      func_0x0c4709f8(puVar3);
      func_0x0c07bbb2(puVar1);
    }
  }
  return 0xffffffff;
}


