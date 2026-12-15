// FUN_0c6854fc @ 0xc6854fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

uint FUN_0c6854fc(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar2 = iRam20108138;
  if (*(char *)(iRam20108138 + 1) == '\x01') {
    cVar1 = *(char *)(iRam20108138 + 2);
    if (cVar1 == 'P') {
      uVar4 = 3;
    }
    else if (cVar1 == 'U') {
      uVar4 = 2;
    }
    else {
      uVar4 = (uint)(cVar1 == 'Z');
    }
  }
  else {
    uVar4 = 0;
  }
  if (param_1 == uVar4) {
    return param_1;
  }
  switch(param_1) {
  case 0:
    if (!SBORROW4(param_1,3)) {
      iVar2 = uVar4 + iRam20108138 * -0x40;
    }
    break;
  case 1:
    *(undefined2 *)(iRam20108138 + 1) = 0x5a01;
    break;
  case 2:
    *(undefined2 *)(iRam20108138 + 1) = 0x5501;
    break;
  case 3:
    *(undefined2 *)(iRam20108138 + 1) = 0x5001;
  }
  iVar2 = FUN_0c914388(0x2cc606e8,0x2cc606e0,iVar2,0xc);
  if (iVar2 != 0xc) {
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc606bc,0x2cdcdb6c);
  }
  FUN_0c684544(1);
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar3 = 0xe0001;
    puVar3[1] = 0;
    puVar3[2] = 0;
    uVar4 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar3);
  }
  return uVar4;
}


