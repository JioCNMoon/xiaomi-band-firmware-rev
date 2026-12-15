// FUN_0c75fb00 @ 0xc75fb00  (thumb)

undefined4 FUN_0c75fb00(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r5;
  
  cVar1 = *(char *)(unaff_r5 + 1);
  if (cVar1 == '\0') {
    FUN_0ca4ef40(3,0,0x2cc7f904,0x2cc87ddc,0x2cddb488);
  }
  else {
    func_0x0c5974f0();
    puVar2 = (undefined4 *)FUN_0c75f794(param_2);
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = FUN_0c5f6ed4(cVar1);
      FUN_0c5f6f20(uVar3,*puVar2,puVar2[1],puVar2[2],0,0,*(undefined1 *)(puVar2 + 4));
      func_0x0c595e50(uVar3,&UNK_0c75fe75,7,param_2);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c596078(cVar1,0xc);
      return uVar3;
    }
  }
  return 0;
}


