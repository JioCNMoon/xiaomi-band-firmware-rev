// FUN_0c573884 @ 0xc573884  (thumb)

void FUN_0c573884(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pcVar2 = (char *)FUN_0c56d184();
  if (*pcVar2 != '\x02') {
    isArray(*(undefined4 *)(iRam2011d248 + 0xc),0);
    func_0x0c4c8960(*(undefined4 *)(iRam2011d248 + 0x10),1);
    isArray(*(undefined4 *)(iRam2011d248 + 0x10),0);
    *pcVar2 = '\x02';
    FUN_0c5685f0(pcVar2,7);
    FUN_0c56d2fc(3);
    FUN_0c981584(0x30001,3,1);
    return;
  }
  uVar4 = *(undefined4 *)(iRam2011d244 + 0x18);
  isArray(*(undefined4 *)(iRam2011d248 + 0xc),0);
  iVar1 = iRam2011d244;
  uVar3 = FUN_0c125c38(0x2cba9f74);
  FUN_0c566ae0(iVar1,uVar4,&UNK_0c633855,&UNK_0c633921,uVar3);
  return;
}


