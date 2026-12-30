// FUN_0c999374 @ 0xc999374  (thumb)

void FUN_0c999374(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar1 = func_0x0ca00e08(param_1,0,0x14);
  iVar2 = func_0x0ca00cd0(param_1);
  iVar7 = *(int *)(param_1 + 0x520);
  iVar3 = func_0x0ca00838(param_1);
  if (iVar3 != 0) {
    iVar8 = 0;
    do {
      while( true ) {
        uVar6 = *(undefined4 *)(**(int **)(param_1 + 8) + iVar8 * 4);
        iVar4 = func_0x0ca000b0(uVar6,0x60001);
        if (iVar4 != 0) break;
        iVar4 = func_0x0ca00438(uVar6);
        iVar5 = func_0x0ca009b8(uVar6);
        func_0x0ca00b30(uVar6,iVar2 / 2 - iVar4 / 2,iVar7);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + iVar5 + iVar1;
        if (iVar8 == iVar3) goto LAB_0c99940a;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar3);
  }
LAB_0c99940a:
  *(byte *)(param_1 + 0x32) = *(byte *)(param_1 + 0x32) & 0xfd;
  return;
}


