// FUN_0c5dca00 @ 0xc5dca00  (thumb)

void FUN_0c5dca00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_0c40a6c4(param_1,0x20123e58,1,0,0);
  func_0x0c4c8bf8(*(undefined4 *)(iVar1 + 0x38),3);
  func_0x0c4c9490(*(undefined4 *)(iVar1 + 0x38),0x20123e58);
  uVar2 = func_0x0c4c81e0(param_1,0);
  chartDataSetsParse();
  func_0x0c4c8420(uVar2,0x104);
  func_0x0c4c80e8(uVar2,0x200007d1);
  func_0x0c4c8248(uVar2,0x10,0);
  func_0x0c4c8ff0(uVar2,0x10,0);
  func_0x0c4c89c0(uVar2,0,0);
  func_0x0c4c7c60(uVar2,0,0);
  func_0x0c4c91b0(uVar2,2);
  func_0x0c4c90f8(uVar2,4,0);
  func_0x0c4c94f8(uVar2,2,0);
  func_0x0c4c7fb8(uVar2,1,0);
  func_0x0c4c9188(uVar2,2,0,0x48);
  iVar1 = 0;
  puVar5 = (undefined4 *)0x2cd422cc;
  do {
    while( true ) {
      uVar3 = func_0x0c4c8d58(uVar2,0);
      TEXT_LOWER();
      func_0x0c4c8628(uVar3,0x70);
      func_0x0c4c7fa0(uVar3,*puVar5);
      func_0x0c4c8960(uVar3,2);
      iVar4 = FUN_0c5d6c14();
      if (iVar4 == 0) break;
      iVar1 = iVar1 + 1;
      puVar5 = puVar5 + 1;
      if (iVar1 == 6) {
        return;
      }
    }
    iVar4 = iVar1 + 1;
    func_0x0c4c83f0(uVar3,&UNK_0c69cc2d,7,iVar1);
    iVar1 = iVar4;
    puVar5 = puVar5 + 1;
  } while (iVar4 != 6);
  return;
}


