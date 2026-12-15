// healthBloodDiastolicPressureKpa_7 @ 0xc754394  (thumb)

undefined4 healthBloodDiastolicPressureKpa_7(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7f904,0x2cc87ddc,0x2cddaa50);
  }
  else {
    puVar1 = (undefined4 *)FUN_0c7540f4(param_2);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_0c5f6ed4(param_1);
      FUN_0c5f7ab4(uVar2,1);
      FUN_0c5f7ac4(uVar2,1);
      FUN_0c5f6f20(uVar2,*puVar1,puVar1[1],puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
      func_0x0c595e50(uVar2,&UNK_0c7544a5,7,param_2);
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c5974f0(uVar2);
      uVar3 = func_0x0c596fa0(uVar2);
      func_0x0c596670(uVar2,uVar3);
      return uVar2;
    }
  }
  return 0;
}


