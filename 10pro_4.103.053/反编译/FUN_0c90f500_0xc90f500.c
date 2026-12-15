// FUN_0c90f500 @ 0xc90f500  (thumb)

/* WARNING: Possible PIC construction at 0x0c90d8c8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c90d8cc) */
/* WARNING: Removing unreachable block (ram,0x0c90d92e) */
/* WARNING: Removing unreachable block (ram,0x0c90d8fe) */
/* WARNING: Removing unreachable block (ram,0x0c90d906) */
/* WARNING: Removing unreachable block (ram,0x0c90d90a) */
/* WARNING: Removing unreachable block (ram,0x0c90d90e) */
/* WARNING: Removing unreachable block (ram,0x0c90d910) */
/* WARNING: Removing unreachable block (ram,0x0c90d91c) */

void FUN_0c90f500(undefined4 param_1,int param_2,int param_3)

{
  if ((param_3 != 0) && (param_2 != 0)) {
    if (*(int *)(param_3 + 0x10) != 0) {
      func_0x0c597388();
      func_0x0c596248(param_2,0x50);
      (*(code *)0x1c02afdd)(param_2,2,0);
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccda088,0x2ccd9a68,0x2ce0642c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccd9b18,0x2ccd9a68,0x2ce0634c);
  return;
}


