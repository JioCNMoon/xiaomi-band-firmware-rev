// FUN_0c66f4f0 @ 0xc66f4f0  (thumb)

undefined4 FUN_0c66f4f0(uint param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_24 [4];
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
  uVar1 = (undefined2)param_1;
  uStack_20._1_3_ = (undefined3)*param_2;
  uStack_20 = CONCAT31(uStack_20._1_3_,(char)param_1);
  uStack_1c = (undefined1)((uint)*param_2 >> 0x18);
  uRam20128870 = uVar1;
  if ((uint)bRam2012884b == param_1 >> 8) {
    uVar3 = FUN_0c66f020(0xa2,&uStack_20);
    return uVar3;
  }
  auStack_24[0] = 0xff;
  iVar2 = FUN_0c66f020(0xc2,auStack_24);
  if (iVar2 == 0) {
    uRam2012884c = (undefined1)(param_1 >> 8);
    *(undefined2 *)(iRam2012887c + 4) = 4;
    iVar2 = iRam2012887c;
    iVar4 = *(ushort *)(iRam2012887c + 4) + 8;
    *(undefined1 *)(iRam2012887c + iVar4) = 0xa2;
    iVar2 = iVar2 + iVar4;
    *(undefined4 *)(iVar2 + 1) = uStack_20;
    *(undefined1 *)(iVar2 + 5) = uStack_1c;
    *(undefined2 *)(iRam2012887c + 2) = 6;
    uRam20128870 = uVar1;
    uRam2012884a = uRam20128849;
    uRam20128849 = 1;
    return 0;
  }
  return 3;
}


