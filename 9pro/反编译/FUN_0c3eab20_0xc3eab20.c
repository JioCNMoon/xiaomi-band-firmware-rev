//  @ 0xc3eab20  (thumb)

undefined4 FUN_0c3eab20(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)func_0x0c10551c(param_1,1,0x2c7594fe);
  uVar2 = *puVar1;
  uVar3 = uVar2;
  uVar4 = param_1;
  func_0x0c06b0e8(6,0x2c759f13,0x2c75a462,0x2c75b538,uVar2,param_1);
  if (*(char *)(puVar1 + 2) == '\0') {
    func_0x0c06b0e8(4,0x2c759e07,0x2c75a462,0x2c75b538,uVar3,uVar4);
  }
  else {
    *(undefined1 *)(puVar1 + 2) = 0;
    func_0x0c093088(uVar2);
    func_0x0c0961e8(uVar2,&UNK_0c464465);
    func_0x0c108804(param_1,uVar2);
    func_0x0c106ea8(param_1);
    func_0x0c109c44(param_1,0xfff0b9d8);
  }
  return 0;
}


