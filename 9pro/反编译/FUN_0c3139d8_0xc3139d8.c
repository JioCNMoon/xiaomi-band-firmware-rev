// FUN_0c3139d8 @ 0xc3139d8  (thumb)

void FUN_0c3139d8(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  
  bVar1 = *param_2;
  sVar5 = 0;
  if (bVar1 < 3) {
    iVar2 = 0;
  }
  else {
    sVar5 = *(short *)(param_2 + 1);
    iVar2 = FUN_0c310d30(param_1,sVar5);
  }
  iVar4 = bVar1 + 1;
  uVar3 = FUN_0c071170(iVar4);
  func_0x0c4349f0(uVar3,param_2,iVar4);
  if ((iVar2 == 0) || (*(short *)(iVar2 + 0x14) != sVar5)) {
    FUN_0c30fba8(param_1,0,uVar3,iVar4,0x78);
  }
  else {
    *(char *)(param_1 + 0x149) = *(char *)(param_1 + 0x149) + '\x01';
    FUN_0c3134ac(param_1,iVar2,uVar3,iVar4,0,0x78);
  }
  return;
}


