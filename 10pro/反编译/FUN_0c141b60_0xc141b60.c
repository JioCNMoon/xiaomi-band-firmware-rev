// FUN_0c141b60 @ 0xc141b60  (thumb)

undefined4 FUN_0c141b60(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 auStack_1c [2];
  
  iVar1 = FUN_0c126c18(0x200c89d4,auStack_1c);
  if (param_2 == -1) {
    uVar2 = FUN_0c146944(param_1);
  }
  else {
    uVar3 = param_2 * 1000 + 99;
    uVar2 = FUN_0c146ca8(param_1,uVar3 / 100,1000,uVar3 * 0x51eb851f);
  }
  if (-1 < iVar1) {
    FUN_0c126c80(0x200c89d4,auStack_1c[0]);
  }
  return uVar2;
}


