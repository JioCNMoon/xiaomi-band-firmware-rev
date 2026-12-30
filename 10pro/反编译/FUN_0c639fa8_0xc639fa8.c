// FUN_0c639fa8 @ 0xc639fa8  (thumb)

undefined4 FUN_0c639fa8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  iVar1 = FUN_0c313360(param_1,0x2cc0d4e8,0xffffffff);
  if (iVar1 < 0) {
    FUN_0c12ab30(0x2cc0d4f0);
    uVar5 = 0xffffffea;
  }
  else {
    iVar1 = FUN_0c313088(auStack_30);
    if (iVar1 == 0) {
      FUN_0c12ab30(0x2cc0d758);
      uVar5 = 0xfffffff4;
    }
    else {
      uVar6 = *(uint *)(param_1 + 8);
      if (uVar6 != 0) {
        uVar4 = 0;
        iVar3 = param_1;
        do {
          while( true ) {
            uVar5 = *(undefined4 *)(iVar3 + 0xc);
            iVar2 = func_0x0c4c9518(uVar5,0x2cc0d4e8);
            if (iVar2 == 0) break;
            FUN_0c3130a0(iVar1,uVar5,*(undefined4 *)(iVar3 + 0x10));
            uVar6 = *(uint *)(param_1 + 8);
            uVar4 = uVar4 + 1;
            iVar3 = iVar3 + 8;
            if (uVar6 <= uVar4) goto LAB_0c63a000;
          }
          uVar4 = uVar4 + 1;
          iVar3 = iVar3 + 8;
        } while (uVar4 < uVar6);
      }
LAB_0c63a000:
      FUN_0c3130cc(iVar1);
      FUN_0c313114(iVar1);
      uVar5 = 0;
    }
  }
  return uVar5;
}


