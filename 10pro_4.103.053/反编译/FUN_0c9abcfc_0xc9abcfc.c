// FUN_0c9abcfc @ 0xc9abcfc  (thumb)

undefined4 FUN_0c9abcfc(uint param_1,undefined4 *param_2)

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
  uRam2011f3d8 = uVar1;
  if ((uint)bRam2011f3b3 == param_1 >> 8) {
    uVar3 = FUN_0c9ab824(0xa2,&uStack_20);
    return uVar3;
  }
  auStack_24[0] = 0xff;
  iVar2 = FUN_0c9ab824(0xc2,auStack_24);
  if (iVar2 == 0) {
    uRam2011f3b4 = (undefined1)(param_1 >> 8);
    *(undefined2 *)(iRam2011f3e4 + 4) = 4;
    iVar2 = iRam2011f3e4;
    iVar4 = *(ushort *)(iRam2011f3e4 + 4) + 8;
    *(undefined1 *)(iRam2011f3e4 + iVar4) = 0xa2;
    iVar2 = iVar2 + iVar4;
    *(undefined4 *)(iVar2 + 1) = uStack_20;
    *(undefined1 *)(iVar2 + 5) = uStack_1c;
    *(undefined2 *)(iRam2011f3e4 + 2) = 6;
    uRam2011f3d8 = uVar1;
    uRam2011f3b2 = uRam2011f3b1;
    uRam2011f3b1 = 1;
    return 0;
  }
  return 3;
}


