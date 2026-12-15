// FUN_0c75fb0c @ 0xc75fb0c  (thumb)

undefined4 FUN_0c75fb0c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7f904,0x2cc87ddc,0x2cddb488);
  }
  else {
    func_0x0c5974f0();
    puVar1 = (undefined4 *)FUN_0c75f794(param_2);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_0c5f6ed4(param_1);
      FUN_0c5f6f20(uVar2,*puVar1,puVar1[1],puVar1[2],0,0,*(undefined1 *)(puVar1 + 4));
      func_0x0c595e50(uVar2,&UNK_0c75fe75,7,param_2);
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c596078(param_1,0xc);
      return uVar2;
    }
  }
  return 0;
}


