// FUN_0c19c044 @ 0xc19c044  (thumb)

undefined4 FUN_0c19c044(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r6;
  
  iVar1 = FUN_0c184e54();
  if ((0 < iVar1) && (iVar1 = FUN_0c184964(), iVar1 != 0)) {
    iVar3 = unaff_r4 + 0x14;
    iVar1 = FUN_0c184e54(iVar3,0);
    if ((((0 < iVar1) &&
         (((uVar2 = FUN_0c184a80(), 0x7f < uVar2 && (iVar1 = FUN_0c184964(iVar3,0), iVar1 != 0)) &&
          (uVar2 = FUN_0c184a80(iVar3), 1 < uVar2)))) &&
        (((iVar1 = FUN_0c184db4(iVar3), iVar1 < 0 && (iVar1 = FUN_0c19bf50(), iVar1 == 0)) &&
         (iVar1 = FUN_0c184db4(), iVar1 == 0)))) &&
       (iVar1 = FUN_0c184db4(iVar3,unaff_r6 + 0x14), iVar1 == 0)) {
      return 0;
    }
  }
  return 0xffffbe00;
}


