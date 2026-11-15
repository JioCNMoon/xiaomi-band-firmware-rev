//  @ 0xc2c4b9c  (thumb)

void FUN_0c2c4b9c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  switch(param_1) {
  case 8:
    uRam200d00a4 = func_0x0c0645e0(0x2c6d845c);
    uRam200d00a8 = func_0x0c0645e0(0x2c6da1e0);
    uRam200d0060 = func_0x0c0645e0(0x2c6d841c);
    uRam200d0064 = func_0x0c0645e0(0x2c6d842c);
    uRam200d0068 = func_0x0c0645e0(0x2c6d843b);
    uRam200d006c = func_0x0c0645e0(0x2c6d8445);
    uRam200d0070 = func_0x0c0645e0(0x2c6d844f);
    break;
  case 9:
    uRam200d00a4 = func_0x0c0645e0(0x2c6d8467);
    uRam200d00a8 = func_0x0c0645e0(0x2c6da1f3);
    uRam200d0060 = func_0x0c0645e0(0x2c6d8467);
    break;
  case 10:
    uRam200d00a4 = func_0x0c0645e0(0x2c6d8488);
    iVar2 = 100;
    uRam200d00a8 = func_0x0c0645e0(0x2c6da20b);
    puVar3 = (undefined4 *)0x200d0060;
    uRam200d0060 = func_0x0c0645e0(0x2c6d841c);
    piVar4 = (int *)0x200d007c;
    do {
      piVar4 = piVar4 + 1;
      *piVar4 = iVar2;
      uVar1 = func_0x0c0645fa(0x2c6b63d1,0x2c6b63e6,iVar2);
      iVar2 = iVar2 + 10;
      puVar3 = puVar3 + 1;
      *puVar3 = uVar1;
    } while (iVar2 != 0xa0);
    goto code_r0x0c2c4c5a;
  case 0xb:
    uRam200d00a4 = func_0x0c0645e0(0x2c6d8498);
    iVar2 = 0x28;
    uRam200d00a8 = func_0x0c0645e0(0x2c6da21c);
    puVar3 = (undefined4 *)0x200d0060;
    uRam200d0060 = func_0x0c0645e0(0x2c6d841c);
    piVar4 = (int *)0x200d007c;
    do {
      piVar4 = piVar4 + 1;
      *piVar4 = iVar2;
      uVar1 = func_0x0c0645fa(0x2c6b63d1,0x2c6b63e6,iVar2);
      iVar2 = iVar2 + 5;
      puVar3 = puVar3 + 1;
      *puVar3 = uVar1;
    } while (iVar2 != 0x37);
code_r0x0c2c4c5a:
    uRam200d0098 = 1;
  default:
    goto LAB_0c2c4bf4;
  }
  uRam200d0098 = 0;
LAB_0c2c4bf4:
  return;
}


