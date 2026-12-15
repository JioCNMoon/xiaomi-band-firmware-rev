// FUN_0c1c0214 @ 0xc1c0214  (thumb)

undefined4 FUN_0c1c0214(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar2 = FUN_0c19d3ac();
  FUN_0c19e704(param_1,iVar2,1);
  FUN_0c19d430(param_1,1);
  iVar1 = iVar2 >> 0x1f;
  uVar3 = extraout_r1;
  if (0 < iVar2) {
    iVar4 = iVar2;
    iVar5 = iVar1;
    do {
      FUN_0c19eb14(param_1,1,iVar4,iVar5,param_4);
      bVar6 = iVar4 == 0;
      iVar4 = iVar4 + -1;
      iVar5 = iVar5 - (uint)bVar6;
      uVar3 = extraout_r1_00;
    } while (iVar5 != iVar1 - (uint)(iVar2 == 0) || iVar4 != 0);
  }
  FUN_0c19e0f0(param_1,uVar3,iVar2,iVar1);
  FUN_0c19ea14(param_1,1,0x2cc0909c);
  return 1;
}


