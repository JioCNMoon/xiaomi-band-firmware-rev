// FUN_0c4913e0 @ 0xc4913e0  (thumb)

void FUN_0c4913e0(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar7 = puRam20111fb4;
  uVar3 = FUN_0c9a7260(param_1,uRam20111fa0,1,0,0);
  *puVar7 = uVar3;
  FUN_0c9a7288(param_1,1);
  FUN_0c40a9c8(*puRam20111fb4);
  FUN_0c9a7288(param_1,1);
  iVar4 = 0;
  puVar7 = (undefined4 *)0x20111fa4;
  do {
    while( true ) {
      puVar1 = puRam20111fb4;
      uVar3 = FUN_0c408514(param_1);
      puVar2 = puRam20111fb4;
      iVar5 = iVar4 + 2;
      puVar1[iVar5] = uVar3;
      FUN_0c408560(puVar2[iVar5],0,*puVar7,0,0,0,0);
      func_0x0c4c83f0(puRam20111fb4[iVar5],&UNK_0c5514b5,0,iVar4);
      func_0x0c4c91b0(puRam20111fb4[iVar5],4);
      iVar6 = iVar4 + 1;
      if (iVar4 != 0) break;
      func_0x0c4c8ef0(puRam20111fb4[2],*puRam20111fb4,0xe,0,0x14);
      iVar4 = 1;
      puVar7 = puVar7 + 1;
    }
    func_0x0c4c8ef0(puRam20111fb4[iVar5],puRam20111fb4[iVar6],0xe,0,8);
    iVar4 = iVar6;
    puVar7 = puVar7 + 1;
  } while (iVar6 != 4);
  return;
}


