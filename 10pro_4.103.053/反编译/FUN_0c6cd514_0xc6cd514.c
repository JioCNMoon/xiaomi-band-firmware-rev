// FUN_0c6cd514 @ 0xc6cd514  (thumb)

/* WARNING: Possible PIC construction at 0x0c6cd542: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6cd546) */
/* WARNING: Removing unreachable block (ram,0x0c596bf0) */

void FUN_0c6cd514(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c596d00(0);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = func_0x0c597848(iVar1);
    if (iVar2 == 1) break;
    iVar1 = func_0x0c596d00(iVar1);
  }
  if (bRam20108f04 == 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
    param_4 = (uint)bRam20108f04;
  }
  (*(code *)0x1c053985)(iVar1,uVar3,param_3,param_4);
  return;
}


