// FUN_0c4b11a4 @ 0xc4b11a4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4b11a4(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,_FUN_0c4b129c,0x2cbaedb4,0x2cd25ec0);
  }
  else {
    func_0x0c4c8090();
    iVar1 = FUN_0c3ff490();
    if (param_2 < iVar1 + 8U) {
      iVar1 = FUN_0c404c68();
      iVar3 = param_2 * 0x1c;
      if (iVar1 == 1) {
        iVar1 = FUN_0c3ff490();
        if (iVar1 == 0) {
          puVar4 = (undefined4 *)(iVar3 + 0x200d412c);
        }
        else {
          puVar4 = (undefined4 *)(iVar3 + 0x200d4030);
        }
      }
      else {
        puVar4 = (undefined4 *)(iVar3 + 0x200d3fdc);
      }
      uVar2 = FUN_0c408514(param_1);
      FUN_0c408560(uVar2,*puVar4,puVar4[1],puVar4[2],0,0,*(undefined1 *)(puVar4 + 4));
      FUN_0c48c058(uVar2,0x130,0x2010cf28,puVar4[1]);
      FUN_0c48c194(uVar2,0x130,puVar4[1],0);
      func_0x0c4c83f0(uVar2,&UNK_0c5713e9,7,param_2);
      func_0x0c4c91b0(uVar2,0x10);
      func_0x0c4c84c8(param_1,0xc);
      return uVar2;
    }
    FUN_0c130d20(3,0x2cbaeec0,0x2cbaedb4,0x2cd25ed4,param_2,iVar1 + 8U);
  }
  return 0;
}


