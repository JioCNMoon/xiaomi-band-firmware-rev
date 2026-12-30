// FUN_0c1fd398 @ 0xc1fd398  (thumb)

undefined4 FUN_0c1fd398(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  undefined4 *puVar6;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if ((!in_ZR && in_NG == in_OV) &&
     ((*(int *)(in_r3 + 0x14) != -1 ||
      (-1 < (int)((uint)*(byte *)(*(int *)(in_r3 + 0x10) + 5) << 0x1b))))) {
    uVar3 = ActResBP();
    return uVar3;
  }
  iVar2 = FUN_0c1fd17c();
  if (iVar2 == 0) {
    return 0;
  }
  iVar7 = *(int *)(unaff_r7 + 4);
  uVar3 = FUN_0c1e2318();
  if (iVar7 != 0) {
    iVar5 = 0;
    puVar6 = (undefined4 *)(iVar2 + -8);
    do {
      while( true ) {
        puVar1 = puVar6 + 2;
        if ((0xfffffff4 < (uint)puVar6[3]) &&
           (iVar4 = *(int *)*puVar1 + -1, *(int *)*puVar1 = iVar4, iVar4 < 1)) break;
        iVar5 = iVar5 + 1;
        puVar6 = puVar1;
        if (iVar7 == iVar5) goto LAB_0c1fd41a;
      }
      iVar5 = iVar5 + 1;
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
      puVar6 = puVar1;
    } while (iVar7 != iVar5);
  }
LAB_0c1fd41a:
  (**(code **)(*(int *)(unaff_r6 + 0x10) + 4))(*(int *)(unaff_r6 + 0x10) + 0x10,iVar2);
  return uVar3;
}


