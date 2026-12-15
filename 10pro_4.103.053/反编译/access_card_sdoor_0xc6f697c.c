// access_card_sdoor @ 0xc6f697c  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f69fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f6a20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f6a3a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f6a62: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f6a3e) */
/* WARNING: Removing unreachable block (ram,0x0c6f6afa) */
/* WARNING: Removing unreachable block (ram,0x0c6f6a52) */
/* WARNING: Removing unreachable block (ram,0x0c6f6a24) */
/* WARNING: Removing unreachable block (ram,0x0c6f6ae8) */
/* WARNING: Removing unreachable block (ram,0x0c6f6a38) */
/* WARNING: Removing unreachable block (ram,0x0c6f6a02) */
/* WARNING: Removing unreachable block (ram,0x0c6f6ad6) */
/* WARNING: Removing unreachable block (ram,0x0c6f6a16) */
/* WARNING: Removing unreachable block (ram,0x0c6f6a66) */

void access_card_sdoor(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *apuStack_58 [17];
  
  if (puRam20109af0 == (undefined4 *)0x0) {
    if (param_3 != 0) {
      return;
    }
  }
  else {
    uVar1 = (*(code *)*puRam20109af0)();
    if (param_3 != uVar1) {
      if (puRam20109af0 == (undefined4 *)0x0) {
        return;
      }
      uVar1 = (*(code *)*puRam20109af0)();
      if (uVar1 <= param_3) {
        return;
      }
      puVar5 = puRam20109af0;
      if (puRam20109af0 != (undefined4 *)0x0) {
        (*(code *)puRam20109af0[1])(apuStack_58,puRam20109af0,param_3);
        puVar5 = apuStack_58[0];
      }
      iVar2 = func_0x0c597210(param_2,0);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc76824,0x2cc0608c);
        return;
      }
      func_0x0c5964a8(iVar2,0xc6f4b6d);
      func_0x0c595e50(iVar2,0xc6f4b6d,7,puVar5);
      uVar3 = func_0x0c597210(iVar2,0);
      FUN_0c6fa074(uVar3,puVar5[9],0x48);
      iVar2 = func_0x0c597210(iVar2,1);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc76870,0x2cc0608c);
        return;
      }
      iVar4 = puVar5[4];
      if (iVar4 == 0) {
        iVar4 = 0x2ccef414;
      }
      goto SUB_0c595c20;
    }
  }
  iVar2 = func_0x0c597210(param_2,0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77928,0x2cc0608c);
  }
  else {
    iVar2 = func_0x0c597210(iVar2,0);
    if (iVar2 != 0) {
      iVar4 = FUN_0ca41974(0x2cc767cc);
SUB_0c595c20:
      (*(code *)0x1c075625)(iVar2,iVar4);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc76800,0x2cc0608c);
  }
  return;
}


