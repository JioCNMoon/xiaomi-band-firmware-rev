//  @ 0xc008680  (thumb)

void FUN_0c008680(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = (undefined4 *)(param_1 & 0xfffffffc);
  iVar1 = func_0x0c0081dc(puVar4);
  if (iVar1 != 0) {
    uVar5 = 0;
    FUN_0c008500();
    FUN_0c008430(0x20080a9f,0x14);
    iVar1 = 0;
    while (((iVar1 != param_2 && (uVar5 < param_3)) && (iVar2 = func_0x0c0081dc(puVar4), iVar2 != 0)
           )) {
      iVar2 = FUN_0c008254(*puVar4);
      if (iVar2 != 0) {
        uVar3 = FUN_0c008294(0x20082ad4,100,0x20080a4b,iVar2);
        FUN_0c008430(0x20082ad4,uVar3);
        uVar5 = uVar5 + 1;
      }
      iVar1 = iVar1 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


