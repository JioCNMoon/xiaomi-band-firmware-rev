// FUN_0c5734cc @ 0xc5734cc  (thumb)

void FUN_0c5734cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  
  uVar2 = FUN_0c125c38(0x2cbdc104);
  iVar1 = iRam2011d248;
  uVar2 = FUN_0c40a6c4(param_1,uVar2,1,0,0);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  iVar1 = iRam2011d248;
  uVar2 = FUN_0c408514(param_1);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  iVar1 = iRam2011d248;
  uVar2 = FUN_0c408514(param_1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  pcVar3 = (char *)FUN_0c56d184();
  func_0x0c4c9188(*(undefined4 *)(iRam2011d248 + 0xc),2,0,0x3c);
  FUN_0c130d20(6,0x2cbdc11c,0x2cbdac74,0x2cd38204,*pcVar3);
  uVar2 = *(undefined4 *)(iRam2011d248 + 0xc);
  if (*pcVar3 == '\x01') {
    uVar4 = FUN_0c125c38(0x2cbdc144);
    FUN_0c408560(uVar2,0,uVar4,0,0,1,1);
    func_0x0c4c91b0(*(undefined4 *)(iRam2011d248 + 0x10),1);
  }
  else {
    uVar4 = FUN_0c125c38(0x2cbdc144);
    FUN_0c408560(uVar2,0,uVar4,0,0,0,1);
    func_0x0c4c8960(*(undefined4 *)(iRam2011d248 + 0x10),1);
  }
  FUN_0c408ce0(*(undefined4 *)(iRam2011d248 + 0xc),0);
  uVar2 = FUN_0c408c60(*(undefined4 *)(iRam2011d248 + 0xc));
  func_0x0c4c83f0(uVar2,&UNK_0c633885,7,0);
  uVar4 = *(undefined4 *)(iRam2011d248 + 0x10);
  uVar2 = FUN_0c125c38(0x2cbdc158);
  FUN_0c408560(uVar4,0,uVar2,0,0,0,1);
  FUN_0c408ce0(*(undefined4 *)(iRam2011d248 + 0x10),0);
  func_0x0c4c8ef0(*(undefined4 *)(iRam2011d248 + 0x10),*(undefined4 *)(iRam2011d248 + 0xc),0xe,0,8);
  FUN_0c130d20(6,0x2cbdc170,0x2cbdac74,0x2cd38204,pcVar3[1]);
  cVar5 = pcVar3[1];
  if (cVar5 != '\x01') {
    cVar5 = '\0';
  }
  isArray(*(undefined4 *)(iRam2011d248 + 0x10),cVar5);
  uVar2 = FUN_0c408c60(*(undefined4 *)(iRam2011d248 + 0x10));
  func_0x0c4c83f0(uVar2,&UNK_0c63373d,7,0);
  return;
}


