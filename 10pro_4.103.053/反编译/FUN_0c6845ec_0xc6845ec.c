// FUN_0c6845ec @ 0xc6845ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int * FUN_0c6845ec(int *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  
  pcVar1 = pcRam20108138;
  if ((*param_1 != 0xb) || (pcRam20108138 == (char *)0x0)) {
    return param_1;
  }
  if (*(char *)param_1[2] == '\0') {
    cVar5 = pcRam20108138[4];
    if ((cVar5 != '\x02') && (cVar5 != '\x01')) {
      return param_1;
    }
  }
  else {
    cVar5 = '\x02';
    pcRam20108138[4] = *pcRam20108138;
  }
  *pcVar1 = cVar5;
  iVar2 = FUN_0c914388(0x2cc606e8,0x2cc606e0,pcVar1,0xc);
  if (iVar2 != 0xc) {
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc606bc,0x2cdcdb6c);
  }
  FUN_0c684544(0);
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0xffffffff;
  }
  else {
    *puVar3 = 0xe0002;
    puVar3[1] = 0;
    puVar3[2] = 0;
    piVar4 = (int *)FUN_0c8f71f0();
    FUN_0ca57f88(puVar3);
  }
  return piVar4;
}


