// FUN_0c6b4898 @ 0xc6b4898  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b48b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b48cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b48e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4914: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4930: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b494a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b4934) */
/* WARNING: Removing unreachable block (ram,0x0c6b4918) */
/* WARNING: Removing unreachable block (ram,0x0c6b4982) */
/* WARNING: Removing unreachable block (ram,0x0c6b498a) */
/* WARNING: Removing unreachable block (ram,0x0c6b4992) */
/* WARNING: Removing unreachable block (ram,0x0c6b48ea) */
/* WARNING: Removing unreachable block (ram,0x0c6b48bc) */
/* WARNING: Removing unreachable block (ram,0x0c6b48d0) */
/* WARNING: Removing unreachable block (ram,0x0c6b496c) */
/* WARNING: Removing unreachable block (ram,0x0c6b494e) */

void FUN_0c6b4898(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x20108cc0;
  if (iRam20108cc0 == 0) {
    if (iRam20108cac == 0) {
      if (iRam20108c84 == 0) {
        if (iRam20108c98 == 0) {
          return;
        }
        if (param_1 != 0) {
          func_0x0c5964b8(uRam20108ca4,1);
          uVar2 = 0x20108c98;
          iVar1 = iRam20108c98;
          goto SUB_0c595e50;
        }
        func_0x0c596cf0(uRam20108ca4,1);
        iVar1 = iRam20108c98;
      }
      else {
        if (param_1 != 0) {
          func_0x0c5964b8(uRam20108c90,1);
          uVar2 = 0x20108c84;
          iVar1 = iRam20108c84;
SUB_0c595e50:
          (*(code *)0x2c6c0d)(iVar1,&UNK_0c6b5b39,0,uVar2);
          return;
        }
        func_0x0c596cf0(uRam20108c90,1);
        iVar1 = iRam20108c84;
      }
    }
    else {
      if (param_1 != 0) {
        func_0x0c5964b8(uRam20108cb8,1);
        uVar2 = 0x20108cac;
        iVar1 = iRam20108cac;
        goto SUB_0c595e50;
      }
      func_0x0c596cf0(uRam20108cb8,1);
      iVar1 = iRam20108cac;
    }
  }
  else {
    if (param_1 != 0) {
      func_0x0c5964b8(uRam20108ccc,1);
      iVar1 = iRam20108cc0;
      goto SUB_0c595e50;
    }
    func_0x0c596cf0();
    iVar1 = iRam20108cc0;
  }
  (*(code *)0x2c6c89)(iVar1,&UNK_0c6b5b39);
  return;
}


