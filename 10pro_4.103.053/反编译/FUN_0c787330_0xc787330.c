// FUN_0c787330 @ 0xc787330  (thumb)

undefined4 FUN_0c787330(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam2010f8c4 == 0) {
    uStack_1c = uRam2cddf3e4;
    uStack_18 = uRam2cddf3e8;
    uStack_14 = uRam2cddf3ec;
    iRam2010f8c4 = FUN_0c5f5674(&uStack_1c,0);
    if (iRam2010f8c4 != 0) goto LAB_0c78733c;
    iVar2 = FUN_0c76b72c();
    if (iVar2 != 0) {
      return 0;
    }
LAB_0c7873aa:
    FUN_0ca4ef40(6,0,0x2cc9401c,0x2cc93848,0x2cddf3b0);
  }
  else {
LAB_0c78733c:
    iVar2 = iRam2010f8c4;
    iVar1 = FUN_0c76b72c();
    puVar3 = *(undefined4 **)(iVar2 + 0xe0);
    if (iVar1 == 0) {
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c7873aa;
    }
    else if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    iVar1 = FUN_0c77861c(*puVar3);
    if ((((iVar1 != 0) || (iVar1 = FUN_0c77863c(**(undefined4 **)(iVar2 + 0xe0)), iVar1 != 0)) &&
        (iVar1 = *(int *)(*(int *)(iVar2 + 0xe0) + 0x34), iVar1 != 0)) &&
       (iVar1 = FUN_0c7a11ac(iVar1,0x23), iVar1 != 0)) {
      return *(undefined4 *)(*(int *)(iVar2 + 0xe0) + 0x34);
    }
  }
  return 0;
}


