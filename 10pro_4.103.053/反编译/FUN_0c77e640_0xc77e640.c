// FUN_0c77e640 @ 0xc77e640  (thumb)

void FUN_0c77e640(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  undefined4 uStack_130;
  char acStack_128 [260];
  
  func_0x0c596e18(acStack_128,0,0xff);
  iVar1 = FUN_0c281c08(0,0x2cc91110,acStack_128,0,0,0);
  if ((iVar1 < 0) || (acStack_128[0] == '\0')) {
    FUN_0ca4ef40(6,0,0x2cc9112c,0x2cc91070,0x2cdddaf4);
    if (param_2 != 0) {
      iVar1 = 0;
      puVar6 = param_1;
      do {
        uVar2 = FUN_0c77e4b0(iVar1);
        *(short *)(puVar6 + 1) = (short)iVar1;
        iVar1 = iVar1 + 1;
        *puVar6 = uVar2;
        *(undefined2 *)((int)puVar6 + 6) = 0;
        *(undefined1 *)(puVar6 + 2) = 0;
        puVar6 = puVar6 + 3;
      } while (param_2 != iVar1);
    }
    FUN_0c5f353c(0x2010e840,0x2cdddb90,param_1,param_2 * 0xc);
    return;
  }
  iVar3 = FUN_0ca48520(acStack_128,0,10);
  iVar10 = iVar3;
  FUN_0ca4ef40(6,0,0x2cc9115c,0x2cc91070,0x2cdddaf4,iVar3);
  iVar1 = 0;
  puVar6 = param_1;
  if (param_2 != 0) {
    do {
      iVar7 = iVar1;
      uVar2 = FUN_0c77e4b0(iVar7);
      *(short *)(puVar6 + 1) = (short)iVar7;
      *puVar6 = uVar2;
      *(undefined2 *)((int)puVar6 + 6) = 0;
      *(undefined1 *)(puVar6 + 2) = 0;
      iVar1 = iVar7 + 1;
      puVar6 = puVar6 + 3;
    } while (param_2 != iVar7 + 1);
    if (0 < iVar3) {
      iVar8 = 0;
      iVar1 = 0;
      do {
        if (iVar3 == *(int *)((int)param_1 + iVar8)) {
          if (iVar1 != 0) {
            puVar6 = (undefined4 *)((int)param_1 + iVar8);
            uVar2 = *puVar6;
            uVar4 = puVar6[1];
            uVar5 = puVar6[2];
            func_0x0c595c58(param_1 + 3,param_1,iVar8);
            uStack_130 = CONCAT22(1,(short)uVar4);
            *param_1 = uVar2;
            param_1[1] = uStack_130;
            param_1[2] = uVar5;
          }
          break;
        }
        bVar9 = iVar7 != iVar1;
        iVar8 = iVar8 + 0xc;
        iVar1 = iVar1 + 1;
      } while (bVar9);
    }
  }
  iVar1 = FUN_0c5f353c(0x2010e840,0x2cdddb90,param_1,param_2 * 0xc);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cc911b4,0x2cc91070,0x2cdddaf4,iVar1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc91180,0x2cc91070,0x2cdddaf4,iVar10);
  return;
}


