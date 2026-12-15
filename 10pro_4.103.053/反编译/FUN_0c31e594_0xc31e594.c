// FUN_0c31e594 @ 0xc31e594  (thumb)

undefined4 FUN_0c31e594(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = 0x73;
  iVar7 = 0;
  do {
    uVar1 = uVar5 / 0xe7;
    iVar2 = iVar7 + 1;
    FUN_0c31e0f8(param_1,iVar7,uVar1,uVar1,uVar1,1);
    uVar5 = uVar5 + 0x100;
    iVar7 = iVar2;
  } while (iVar2 != 0xe7);
  FUN_0c31d450(param_1,0xe7,0xff,0xff,0xff,0,1);
  iVar7 = 0x33;
  iVar2 = 0xe8;
  do {
    iVar3 = 0;
    iVar6 = iVar2;
    do {
      iVar4 = iVar3 + 0x33;
      FUN_0c31d450(param_1,iVar6,iVar3,iVar3,iVar3,iVar7,1);
      iVar6 = iVar6 + 1;
      iVar3 = iVar4;
    } while (iVar4 != 0x132);
    iVar2 = iVar2 + 6;
    iVar7 = iVar7 + 0x33;
  } while (iVar2 != 0x100);
  return 0x100;
}


