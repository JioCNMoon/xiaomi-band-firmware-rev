// FUN_0c530550 @ 0xc530550  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c530550(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    FUN_0c53c868();
    FUN_0c9d5c30(iVar2);
    iVar1 = func_0x0c4c9518(iVar2,___get_child_nodes);
    if (iVar1 == 0) {
      if (((((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x43323931)) && (sRam201195dc == 0x4e)
           ) || (((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x47373931)) &&
                 (sRam201195dc == 0x4c)))) ||
         (((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x47343931)) && (sRam201195dc == 0x4c))))
      {
        FUN_0c9d5ca0(iVar2,0);
        FUN_0c130d20(6,___insert_before,0x2cbcb1b8,0x2cd2ed7c,iVar2);
      }
      else if ((((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x43373831)) &&
               (sRam201195dc == 0x4e)) ||
              ((((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x43393635)) &&
                (sRam201195dc == 0x4e)) ||
               (((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x43313931)) &&
                (sRam201195dc == 0x4e)))))) {
        FUN_0c9d5ca0(iVar2,3);
        FUN_0c130d20(6,_FUN_0c53073c,0x2cbcb1b8,0x2cd2ed7c,iVar2);
      }
      else if ((((iRam201195d4 == 0x39524842) && (iRam201195d8 == 0x43303931)) &&
               (sRam201195dc == 0x4e)) ||
              ((((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x47353931)) &&
                (sRam201195dc == 0x4c)) ||
               (((iRam201195d4 == 0x39524842 && (iRam201195d8 == 0x47333931)) &&
                (sRam201195dc == 0x4c)))))) {
        FUN_0c9d5ca0(iVar2,2);
        FUN_0c130d20(6,0x2cbcb640,0x2cbcb1b8,0x2cd2ed7c,iVar2);
      }
    }
    FUN_0c5336c0(1);
    FUN_0c52ef18(iVar2,1);
    FUN_0c9d9860(0x20000);
    return;
  }
  FUN_0c130d20(3,_FUN_0c530734,_FUN_0c530730,0x2cd2ed7c);
  return;
}


