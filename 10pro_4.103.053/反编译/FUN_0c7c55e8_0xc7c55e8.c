// FUN_0c7c55e8 @ 0xc7c55e8  (thumb)

undefined4 FUN_0c7c55e8(undefined4 param_1,short *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  uVar2 = FUN_0c795de4(param_1,0,0,param_2);
  uVar3 = FUN_0c7accb8();
  puVar7 = *(undefined4 **)(param_2 + 6);
  if (puVar7 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9df50,0x2cca1904,0x2cde60d4);
    return uVar2;
  }
  iVar4 = FUN_0c7c47c0(0x50,param_2);
  if (iVar4 == 0) {
    iVar4 = FUN_0c794720(*puVar7,0x50);
  }
  iVar5 = FUN_0c76b72c();
  if ((iVar5 == 0) || (iVar5 = FUN_0c7acd30(uVar3,puVar7[2]), iVar5 == 0)) {
    FUN_0c7accd4(uVar3,iVar4);
  }
  FUN_0c7ace8c(uVar3,0x50);
  FUN_0c7acf3c(uVar3,param_2[0xc]);
  FUN_0c7aceec(uVar3,0x78);
  FUN_0c7acf10(uVar3,0xc);
  if (*param_2 == 0x24) {
    uVar6 = 0x3c;
  }
  else {
    uVar6 = 0x25;
  }
  func_0x0c597290(uVar3,2,0,uVar6);
  iVar4 = FUN_0c76b72c();
  if (iVar4 == 0) {
    return uVar2;
  }
  cVar1 = FUN_0c76ba24(0);
  FUN_0c7ad088(uVar3,cVar1 == '\x02');
  return uVar2;
}


