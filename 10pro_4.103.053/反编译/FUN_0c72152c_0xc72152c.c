// FUN_0c72152c @ 0xc72152c  (thumb)

/* WARNING: Possible PIC construction at 0x0c721588: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c72158c) */
/* WARNING: Removing unreachable block (ram,0x0c7215a8) */
/* WARNING: Removing unreachable block (ram,0x0c721592) */
/* WARNING: Removing unreachable block (ram,0x0c7213e4) */
/* WARNING: Removing unreachable block (ram,0x0c72143c) */
/* WARNING: Removing unreachable block (ram,0x0c721428) */

void FUN_0c72152c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = func_0x0c596428(param_2);
  FUN_0ca4ef40(6,0,0x2cc7fea4,0x2cc7e328);
  puVar2 = puRam2010beec;
  if (iVar3 == 0x12) {
    if (cRam2010bedc == '\0') {
      cRam2010bedc = 1;
      if ((((puRam2010beec != (undefined4 *)0x0) &&
           (piVar1 = puRam2010beec + 2, *(undefined2 *)(puRam2010beec + 5) = 100, *piVar1 != 0)) &&
          (puVar2[1] != 0)) &&
         ((iVar3 = func_0x0c597068(), iVar3 != 0 &&
          (iVar3 = func_0x0c597068(puRam2010beec[1]), iVar3 != 0)))) {
        func_0x0c5973b8(puRam2010beec[2],0x2cc8e008,100);
        uVar4 = puRam2010beec[2];
        iVar3 = func_0x0c597778(puRam2010beec[3]);
        func_0x0c597290(uVar4,9,(-9 - iVar3) / 2,0);
        func_0x0c596ac8(puRam2010beec[3],puRam2010beec[2],0x13,9);
        func_0x0c5971e8(puRam2010beec[1],100);
        if (iRam2010bed8 != 0) {
          return;
        }
        iRam2010bed8 = func_0x0c596ed8(0xc721475,100);
        if (iRam2010bed8 != 0) {
          return;
        }
        iRam2010bed8 = 0;
      }
SUB_0c596d60:
      (*(code *)0x1c05f925)(0xc721129,0);
      return;
    }
  }
  else if (iVar3 == 0x11) {
    if (puRam2010bee0 != (undefined4 *)0x0) {
      func_0x0c596d78(*puRam2010bee0,*puRam2010beec);
      puRam2010bee0 = (undefined4 *)0x0;
    }
    if (cRam2010bedc == '\0') {
      cRam2010bedc = 1;
      if (iRam2010bee8 != 0) {
        (**(code **)(iRam2010bee8 + 0x10))(iRam2010bee8,uRam2010bee4);
      }
      goto SUB_0c596d60;
    }
  }
  return;
}


