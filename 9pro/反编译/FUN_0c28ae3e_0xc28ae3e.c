//  @ 0xc28ae3e  (thumb)

void FUN_0c28ae3e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  short sVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x2c);
  if (puVar4 != (undefined4 *)0x0) {
    func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x24),8,0xfffffff3,0,param_4);
    func_0x0c1bc880(*(undefined4 *)(param_1 + 0x24));
    sVar1 = func_0x0c1bbcd8(*(undefined4 *)(param_1 + 0x24));
    iVar2 = (int)(short)(sVar1 + 7);
    sVar1 = func_0x0c1bc44c(*(undefined4 *)(param_1 + 0x24));
    func_0x0c1baf42(*puVar4,iVar2,(int)(short)(sVar1 + 7));
    sVar3 = sVar1 + -0x18;
    while( true ) {
      puVar4 = *(undefined4 **)((int)puVar4 + *(int *)(param_1 + 0x30));
      if (puVar4 == (undefined4 *)0x0) break;
      func_0x0c1baf42(*puVar4,iVar2,(int)sVar3);
      sVar3 = sVar3 + -0x1f;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x2c);
    sVar1 = sVar1 + 0x26;
    while( true ) {
      puVar4 = *(undefined4 **)((int)puVar4 + *(int *)(param_1 + 0x30) + 4);
      if (puVar4 == (undefined4 *)0x0) break;
      func_0x0c1baf42(*puVar4,iVar2,(int)sVar1);
      sVar1 = sVar1 + 0x1f;
    }
  }
  return;
}


