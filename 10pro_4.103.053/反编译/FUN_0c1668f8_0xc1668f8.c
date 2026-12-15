// FUN_0c1668f8 @ 0xc1668f8  (thumb)

int FUN_0c1668f8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte bStack_19;
  
  FUN_0c175ce8(4,0x2cbde6fc,0x54,0x2cd82408,0x2cbde744,param_1);
  iVar1 = func_0x0c19621c(param_1,0x441);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)func_0x0c19629c();
    FUN_0c175ce8(3,0x2cbde6fc,0x57,0x2cd82408,0x2cbde75c,param_1,*puVar5);
  }
  else {
    iVar2 = func_0x0c195e84(iVar1,0x90f,&bStack_19);
    if (iVar2 < 0) {
      puVar5 = (undefined4 *)func_0x0c19629c();
      FUN_0c175ce8(3,0x2cbde6fc,0x5c,0x2cd82408,0x2cbde78c,*puVar5);
    }
    else {
      uVar6 = (uint)bStack_19;
      if (uVar6 == 0) {
        FUN_0c175ce8(3,0x2cbde6fc,0x62,0x2cd82408,0x2cbde7b4,param_1,0);
        func_0x0c195c2c(iVar1);
        return 0;
      }
      FUN_0c175ce8(4,0x2cbde6fc,0x67,0x2cd82408,0x2cbde7dc,param_1,uVar6);
      piVar3 = (int *)FUN_0c17a2e4(0x30);
      if (piVar3 == (int *)0x0) {
        FUN_0c175ce8(3,0x2cbde6fc,0x18e,0x2cd823f4,0x2cbde808,param_1,uVar6);
      }
      else {
        *(byte *)(piVar3 + 1) = bStack_19;
        *piVar3 = iVar1;
        *(undefined1 *)((int)piVar3 + 0x11) = 0;
        iVar2 = FUN_0c167520();
        piVar3[5] = iVar2;
        iVar4 = FUN_0c17a2e4((*(byte *)(piVar3 + 1) - 1) * 0x18 + 0x20);
        piVar3[2] = iVar4;
        iVar4 = FUN_0c17a2e4((*(byte *)(piVar3 + 1) - 1) * 0x18 + 0x20);
        piVar3[3] = iVar4;
        FUN_0c167630(iVar2,1);
        FUN_0c167648(iVar2,0x1c0525c5);
        FUN_0c167668(iVar2,piVar3);
        FUN_0c1690ec(iVar2,0x1c052539,0x27,iVar2);
        if (iVar2 != 0) {
          iVar1 = FUN_0c167bac(iVar2);
          if (iVar1 != 0) {
            FUN_0c143ae8();
            FUN_0c167a60(iVar2,0);
            return iVar2;
          }
          return iVar2;
        }
      }
    }
    func_0x0c195c2c(iVar1);
  }
  return 0;
}


