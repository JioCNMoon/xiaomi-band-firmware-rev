// FUN_0c6b458c @ 0xc6b458c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b4670: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b4674) */
/* WARNING: Removing unreachable block (ram,0x0c6b467c) */

void FUN_0c6b458c(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((iRam20108cc0 == 0) || (iVar1 = func_0x0c596df8(), iVar1 == 0)) {
    if ((iRam20108cac == 0) || (iVar1 = func_0x0c596df8(), iVar1 == 0)) {
      if ((iRam20108c98 == 0) || (iVar1 = func_0x0c596df8(), iVar1 == 0)) {
        if ((iRam20108c84 != 0) && (iVar1 = func_0x0c596df8(), iVar1 != 0)) {
          FUN_0ca4ef40(6,0,0x2cc69a08,0x2cc68e54);
          if (iRam20108c84 != 0) {
            uVar2 = 0;
            iVar1 = iRam20108c84;
            goto SUB_0c5974a0;
          }
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc699e8,0x2cc68e54);
        if (iRam20108c98 != 0) {
          uVar2 = 0x150;
          iVar1 = iRam20108c98;
SUB_0c5974a0:
          (*(code *)0x1c02eaf1)(iVar1,uVar2,0);
          return;
        }
      }
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc699c8,0x2cc68e54);
      if (iRam20108cac != 0) {
        func_0x0c595d70(iRam20108cac,0);
        if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b462e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x23);
          return;
        }
      }
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc699a8,0x2cc68e54);
    if (iRam20108cc0 != 0) {
      func_0x0c595d70(iRam20108cc0,0x1e0,0);
      if (iRam20108c74 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6b45fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam20108c74 + 0x1c))(iRam20108c74,0x11);
        return;
      }
    }
  }
  return;
}


