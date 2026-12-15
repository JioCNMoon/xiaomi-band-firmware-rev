// FUN_0c684740 @ 0xc684740  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

undefined4 FUN_0c684740(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  switch(param_1) {
  case 0:
    *(undefined1 *)(param_3 + 1) = 2;
    break;
  case 1:
    *(undefined2 *)(param_3 + 1) = 0x5a01;
    break;
  case 2:
    *(undefined2 *)(param_3 + 1) = 0x5501;
    break;
  case 3:
    *(undefined2 *)(param_3 + 1) = 0x5001;
  }
  iVar1 = FUN_0c914388(0x2cc606e8,0x2cc606e0,param_3,0xc);
  if (iVar1 != 0xc) {
    FUN_0ca4ef40(3,0,0x2cc45560,0x2cc606bc,0x2cdcdb6c);
  }
  FUN_0c684544(1);
  puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *puVar2 = 0xe0001;
    puVar2[1] = 0;
    puVar2[2] = 0;
    uVar3 = FUN_0c8f71f0();
    FUN_0ca57f88(puVar2);
  }
  return uVar3;
}


