// FUN_0c8e9164 @ 0xc8e9164  (thumb)

undefined4 FUN_0c8e9164(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c596e18(&uStack_44,0,0x2c);
  iVar3 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar3 == 5) {
    FUN_0c19e420(param_1,0xffffffff,0x2cccdb78);
    uVar1 = FUN_0c19dc40(param_1,0xffffffff,0);
    FUN_0c19d3c4(param_1,0xfffffffe);
    FUN_0c19e420(param_1,0xffffffff,0x2cccdb80);
    uVar2 = FUN_0c19dc40(param_1,0xffffffff,0);
    FUN_0c19d3c4(param_1,0xfffffffe);
    puVar4 = (undefined4 *)FUN_0ca57fd4(0x2c);
    if (puVar4 != (undefined4 *)0x0) {
      uStack_40 = CONCAT22(uVar1,uVar2);
      *puVar4 = uStack_44;
      puVar4[1] = uStack_40;
      puVar4[2] = uStack_3c;
      puVar4[3] = uStack_38;
      puVar4[4] = uStack_34;
      puVar4[5] = uStack_30;
      puVar4[6] = uStack_2c;
      puVar4[7] = uStack_28;
      puVar4[8] = uStack_24;
      puVar4[9] = uStack_20;
      puVar4[10] = uStack_1c;
      func_0x0c596d60(&UNK_0c8e92c1,puVar4);
      return 0;
    }
    FUN_0c19fbac(param_1,0x2cccf438);
  }
  else {
    FUN_0c19fc20(param_1,0xffffffff,0x2cccdb64);
  }
  return 0;
}


