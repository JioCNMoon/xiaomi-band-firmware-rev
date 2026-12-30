// FUN_0c573458 @ 0xc573458  (thumb)

int FUN_0c573458(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  char cVar5;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(uint *)(param_4 + 0x28) = unaff_r4;
  *param_1 = param_4;
  param_1[1] = unaff_r5;
  param_1[2] = unaff_r7;
  iVar1 = iRam2011d248;
  if (0xbc < unaff_r4) {
    uVar2 = FUN_0c40a6c4();
    *(undefined4 *)(iVar1 + 4) = uVar2;
    iVar1 = iRam2011d248;
    uVar2 = FUN_0c408514();
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    iVar1 = iRam2011d248;
    uVar2 = FUN_0c408514();
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    pcVar3 = (char *)FUN_0c56d184();
    func_0x0c4c9188(*(undefined4 *)(iRam2011d248 + 0xc),2,0,0x3c);
    FUN_0c130d20(6,0x2cbdc11c,0x2cbdac74,0x2cd38204);
    uVar2 = *(undefined4 *)(iRam2011d248 + 0xc);
    if (*pcVar3 == '\x01') {
      uVar4 = FUN_0c125c38(0x2cbdc144);
      FUN_0c408560(uVar2,0,uVar4,0);
      func_0x0c4c91b0(*(undefined4 *)(iRam2011d248 + 0x10),1);
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbdc144);
      FUN_0c408560(uVar2,0,uVar4,0);
      func_0x0c4c8960(*(undefined4 *)(iRam2011d248 + 0x10),1);
    }
    FUN_0c408ce0(*(undefined4 *)(iRam2011d248 + 0xc),0);
    uVar2 = FUN_0c408c60(*(undefined4 *)(iRam2011d248 + 0xc));
    func_0x0c4c83f0(uVar2,&UNK_0c633885,7,0);
    uVar4 = *(undefined4 *)(iRam2011d248 + 0x10);
    uVar2 = FUN_0c125c38(0x2cbdc158);
    FUN_0c408560(uVar4,0,uVar2,0);
    FUN_0c408ce0(*(undefined4 *)(iRam2011d248 + 0x10),0);
    func_0x0c4c8ef0(*(undefined4 *)(iRam2011d248 + 0x10),*(undefined4 *)(iRam2011d248 + 0xc),0xe,0);
    FUN_0c130d20(6,0x2cbdc170,0x2cbdac74,0x2cd38204);
    cVar5 = pcVar3[1];
    if (cVar5 != '\x01') {
      cVar5 = '\0';
    }
    isArray(*(undefined4 *)(iRam2011d248 + 0x10),cVar5);
    uVar2 = FUN_0c408c60(*(undefined4 *)(iRam2011d248 + 0x10));
    iVar1 = func_0x0c4c83f0(uVar2,&UNK_0c63373d,7,0);
    return iVar1;
  }
  if (param_2 != 0x12) {
    return 0x11;
  }
  iVar1 = iRam2011d23c;
  if (iRam2011d23c != 0) {
    func_0x0c4c8a30();
    iVar1 = FUN_0c572d74(iRam2011d23c);
  }
  return iVar1;
}


