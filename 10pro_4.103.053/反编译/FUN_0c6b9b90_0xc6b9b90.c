// FUN_0c6b9b90 @ 0xc6b9b90  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b9c4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b9c94: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b9c50) */
/* WARNING: Removing unreachable block (ram,0x0c6b9c98) */
/* WARNING: Removing unreachable block (ram,0x0c6b9c52) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void FUN_0c6b9b90(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uStack_24;
  
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_0c6b588c(0x2cc6a568);
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc6a574,0x2cc68e54);
      func_0x0c595e40(param_1,0x1d,0);
      FUN_0c909258(param_1);
      func_0x0c5963e8(param_1,0);
    }
    else {
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = 1;
      }
      iVar1 = FUN_0c6b597c(0x2cc6a568,iVar1);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2cc6a5a8,0x2cc68e54);
        func_0x0c595e40(param_1,0x1d,0);
        FUN_0c909258(param_1);
        func_0x0c5963e8(param_1,0);
      }
      else {
        if (param_4 != (undefined1 *)0x0) {
          *param_4 = 1;
        }
        func_0x0c5963e8(param_2,iVar1);
        uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
        func_0x0c597000(param_2,uStack_24,0);
        func_0x0c596d80(param_2,0xcc,0);
        func_0x0c597708(param_2,0x11a);
        param_1 = param_2;
      }
    }
    (*(code *)0x1c029345)(param_1,1);
    return;
  }
  return;
}


