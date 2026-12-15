// FUN_0c54c004 @ 0xc54c004  (thumb)

int FUN_0c54c004(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uStack_a4;
  undefined1 uStack_a3;
  undefined1 *puStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 **ppuStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = func_0x0c5975d8();
    uVar4 = iVar1 + 1;
    if (uVar4 < 0x80) {
      while( true ) {
        func_0x0c595e30(&uStack_90,0x2cdbc134,0x6e);
        iVar1 = FUN_0ca21698(1,0x80001,0);
        if (iVar1 < 0) {
          piVar3 = (int *)FUN_0ca40254();
          iVar2 = *piVar3;
        }
        else {
          iVar2 = FUN_0ca5cb7c(iVar1,&uStack_90,0x6e);
          if (-1 < iVar2) goto LAB_0c54c04e;
          piVar3 = (int *)FUN_0ca40254();
          iVar2 = *piVar3;
          FUN_0ca2661c(iVar1);
        }
        iVar1 = -iVar2;
        if (iVar1 != -2) break;
        FUN_0ca545cc(1000);
      }
      if (-1 < iVar1) {
LAB_0c54c04e:
        ppuStack_88 = &puStack_a0;
        uStack_a4 = 0x4d;
        puStack_a0 = &uStack_a4;
        uStack_9c = 2;
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_80 = 0;
        uStack_7c = 0;
        uStack_a3 = (undefined1)uVar4;
        uStack_78 = 0;
        uStack_84 = 2;
        iStack_98 = param_1;
        uStack_94 = uVar4;
        iVar2 = FUN_0ca5d2b0(iVar1,&uStack_90);
        if (iVar2 < 0) {
          piVar3 = (int *)FUN_0ca40254();
          iVar2 = *piVar3;
          if (0 < iVar2) {
            FUN_0ca2661c(iVar1);
            iVar1 = -iVar2;
          }
        }
      }
    }
    else {
      iVar1 = -7;
    }
  }
  return iVar1;
}


