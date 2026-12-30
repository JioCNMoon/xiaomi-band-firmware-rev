// FUN_0c5ee90c @ 0xc5ee90c  (thumb)

undefined4 FUN_0c5ee90c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_288 [8];
  uint uStack_280;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [256];
  
  if (param_1 != 0) {
    iVar1 = FUN_0c124528();
    if (iVar1 != 0) {
      while (iVar2 = FUN_0c124590(iVar1), iVar2 != 0) {
        while( true ) {
          iVar2 = iVar2 + 1;
          func_0x0c4c8980(auStack_220,0,0x100);
          iVar5 = iVar2;
          FUN_0c12a8bc(auStack_120,0x100,0x2cb5c644,param_1,iVar2);
          FUN_0c130d20(3,0x2cbfb3c8,auStack_120);
          iVar3 = FUN_0c111e9c(auStack_120,auStack_288);
          if (iVar3 < 0) break;
          if ((uStack_280 & 0xf000) == 0x4000) {
            FUN_0c12a8bc(auStack_220,0x100,0x2cb5c644,param_1,iVar2);
          }
          else if ((uStack_280 & 0xf000) == 0x8000) {
            FUN_0c12a8bc(auStack_220,0x100,0x2cbfb3fc,auStack_120,iVar5);
          }
          else {
            FUN_0c130d20(3,0x2cbfb404,iVar2);
            FUN_0c12a8bc(auStack_220,0x100,0x2cb5c644,param_1,iVar2);
          }
          FUN_0c5ed29c(0x2ccbbf4c,auStack_220);
          FUN_0c135d0c(10000);
          iVar2 = FUN_0c124590(iVar1);
          if (iVar2 == 0) goto LAB_0c5ee9c8;
        }
        puVar4 = (undefined4 *)FUN_0c1245bc(iVar3,0x2cbfb404);
        FUN_0c130d20(3,0x2cbfb3d8,auStack_120,*puVar4);
      }
LAB_0c5ee9c8:
      FUN_0c124564(iVar1);
      FUN_0c5ed29c(0x2cbfb420);
      return 1;
    }
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cbfb3a4,0x2cbfc1cc,param_1,*puVar4);
  }
  FUN_0c5ed29c(0x2cbfb398);
  return 0;
}


