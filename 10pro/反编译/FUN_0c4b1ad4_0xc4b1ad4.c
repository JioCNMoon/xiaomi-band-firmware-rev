// FUN_0c4b1ad4 @ 0xc4b1ad4  (thumb)

void FUN_0c4b1ad4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar7 = puRam20113510;
  iVar5 = 0;
  uVar3 = FUN_0c9a7260(param_1,uRam20113504,1,0,0);
  *puVar7 = uVar3;
  FUN_0c9a7288(param_1,1);
  uRam20113514 = FUN_0c99f480();
  puVar7 = (undefined4 *)0x20113508;
  while( true ) {
    puVar1 = puRam20113510;
    uVar3 = FUN_0c48ca3c(param_1,*puVar7,0,6);
    puVar2 = puRam20113510;
    iVar6 = iVar5 + 2;
    puVar1[iVar6] = uVar3;
    FUN_0c48c058(puVar2[iVar6],0xf8,0x2010cf28,*puVar7);
    uVar3 = FUN_0c408c60(puRam20113510[iVar6]);
    FUN_0c99f4cc(uRam20113514,uVar3);
    func_0x0c4c83f0(uVar3,&UNK_0c571c45,7,iVar5);
    func_0x0c4c91b0(uVar3,4);
    if (iVar5 == 0) {
      func_0x0c4c8ef0(puRam20113510[2],*puRam20113510,0xe,0,0);
    }
    else {
      func_0x0c4c8ef0(puRam20113510[3],puRam20113510[2],0xe,0,8);
    }
    iVar4 = FUN_0c3fb834();
    if (iVar4 == 0) {
      FUN_0c48c194(puRam20113510[iVar6],0xf8,*puVar7,0);
    }
    else {
      FUN_0c48c194(puRam20113510[iVar6],0x130,*puVar7,0);
      func_0x0c4c92b0(uVar3,0x111);
    }
    if (iVar5 != 0) break;
    iVar5 = 1;
    puVar7 = puVar7 + 1;
  }
  iVar5 = FUN_0c9b28f4();
  if (iVar5 == 0) {
    FUN_0c9b2794();
    iVar5 = FUN_0c408c60(puRam20113510[2]);
  }
  else {
    iVar5 = FUN_0c408c60(puRam20113510[iVar6]);
  }
  if (iVar5 != 0) {
    FUN_0c99f54c(iVar5,1);
    return;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd25f48,0x2cbb93a8);
  return;
}


