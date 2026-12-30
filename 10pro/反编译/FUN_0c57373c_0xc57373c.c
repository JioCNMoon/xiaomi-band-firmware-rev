// FUN_0c57373c @ 0xc57373c  (thumb)

void FUN_0c57373c(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined2 *)FUN_0c56d184();
  if (*(char *)((int)puVar2 + 1) != '\x02') {
    *puVar2 = 0x201;
    isArray(*(undefined4 *)(iRam2011d248 + 0xc),1);
    isArray(*(undefined4 *)(iRam2011d248 + 0x10),0);
    FUN_0c5685f0(puVar2,7);
    FUN_0c56d2fc(1);
    return;
  }
  uVar4 = *(undefined4 *)(iRam2011d244 + 0x18);
  isArray(*(undefined4 *)(iRam2011d248 + 0x10),0);
  iVar1 = iRam2011d244;
  uVar3 = FUN_0c125c38(0x2cbdc1c0);
  FUN_0c566ae0(iVar1,uVar4,&UNK_0c633825,&UNK_0c6337c5,uVar3);
  return;
}


