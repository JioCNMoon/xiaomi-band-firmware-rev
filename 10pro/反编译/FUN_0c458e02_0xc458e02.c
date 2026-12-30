// FUN_0c458e02 @ 0xc458e02  (thumb)

void FUN_0c458e02(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar4 = *(undefined4 **)(param_1 + 0x3c);
  uVar6 = *puVar4;
  uVar1 = FUN_0c125c38(puVar4[1]);
  FUN_0c40a950(uVar6,uVar1);
  uVar1 = puVar4[2];
  iVar2 = func_0x0c4c81d8(uVar1);
  if (iVar2 != 0) {
    iVar5 = 0;
    puVar4 = (undefined4 *)0x2cd2046c;
    do {
      uVar6 = func_0x0c4c86e0(uVar1,iVar5);
      uVar3 = FUN_0c125c38(*puVar4);
      uVar6 = func_0x0c4c86e0(uVar6,1);
      iVar5 = iVar5 + 1;
      func_0x0c4c9490(uVar6,uVar3);
      puVar4 = puVar4 + 1;
    } while (iVar5 != iVar2);
  }
  return;
}


