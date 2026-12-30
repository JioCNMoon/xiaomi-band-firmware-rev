// FUN_0c9a4454 @ 0xc9a4454  (thumb)

void FUN_0c9a4454(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = func_0x0ca00358(0x2cdba78c);
  if (iVar2 == 1) {
    iVar3 = *param_2;
    iVar2 = param_2[2];
    cVar1 = func_0x0ca00e08(iVar3,0,0x27);
    if ((short)iVar2 == 0x2d) {
      if (cVar1 == '\x01') {
        func_0x0ca000e8(*(undefined4 *)(iVar3 + 0x34),8,0);
        func_0x0ca000e8(*(undefined4 *)(iVar3 + 0x38),7,0);
      }
      else {
        func_0x0ca000e8(*(undefined4 *)(iVar3 + 0x34),7,0);
        func_0x0ca000e8(*(undefined4 *)(iVar3 + 0x38),8,0);
      }
    }
  }
  return;
}


