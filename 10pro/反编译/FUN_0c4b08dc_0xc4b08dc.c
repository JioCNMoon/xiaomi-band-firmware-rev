// FUN_0c4b08dc @ 0xc4b08dc  (thumb)

void FUN_0c4b08dc(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = FUN_0c3ff490();
    if (param_3 < iVar2 + 8U) {
      iVar2 = FUN_0c404c68();
      iVar3 = param_3 * 0x1c;
      if (iVar2 == 1) {
        iVar2 = FUN_0c3ff490();
        if (iVar2 == 0) {
          puVar4 = (undefined4 *)(iVar3 + 0x200d412c);
        }
        else {
          puVar4 = (undefined4 *)(iVar3 + 0x200d4030);
        }
      }
      else {
        puVar4 = (undefined4 *)(iVar3 + 0x200d3fdc);
      }
      cVar1 = *(char *)(puVar4 + 4);
      if (cVar1 != '\0') {
        cVar1 = '\x01';
      }
      FUN_0c408904(param_2,*puVar4,puVar4[1],puVar4[2],0,cVar1);
      FUN_0c48c194(param_2,0x130,puVar4[1],0);
      func_0x0c4c9570(param_2,&UNK_0c5713e9);
      func_0x0c4c83f0(param_2,&UNK_0c5713e9,7,param_3);
      return;
    }
    FUN_0c130d20(3,0x2cbaeec0,0x2cbaedb4,0x2cd25ed4,param_3,iVar2 + 8U);
    return;
  }
  FUN_0c130d20(3,0x2cbaeeac,0x2cbaedb4,0x2cd25ef0);
  return;
}


