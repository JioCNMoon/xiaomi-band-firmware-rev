// FUN_0c6845fc @ 0xc6845fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c6845fc(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  
  if (**(char **)(param_1 + 8) == '\0') {
    cVar3 = param_3[4];
    if ((cVar3 != '\x02') && (cVar3 != '\x01')) {
      return param_1;
    }
  }
  else {
    cVar3 = '\x02';
    param_3[4] = *param_3;
  }
  *param_3 = cVar3;
  iVar1 = FUN_0c914388(0x2cc606e8,0x2cc606e0,param_3,0xc);
  if (iVar1 != 0xc) {
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc606bc,0x2cdcdb6c);
  }
  FUN_0c684544(0);
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else {
    *puVar2 = 0xe0002;
    puVar2[1] = 0;
    puVar2[2] = 0;
    iVar1 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar2);
  }
  return iVar1;
}


