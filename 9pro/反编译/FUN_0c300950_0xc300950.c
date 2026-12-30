// FUN_0c300950 @ 0xc300950  (thumb)

int FUN_0c300950(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = param_4;
  if ((iVar4 != 0) && (iVar2 = *(int *)(param_1 + 0x10), iVar2 != 0)) goto LAB_0c30096c;
  uVar1 = 0x2e5;
  while( true ) {
    FUN_0c064b8a(0x2c6f0d6c,uVar1,0);
LAB_0c30096c:
    iVar3 = *(int *)(iVar2 + 0x1c);
    if (iVar3 != 0) break;
    uVar1 = 0x2ed;
  }
  iVar2 = FUN_0c069e40(iVar3 + 0xc);
  if (-1 < iVar2) {
    iVar2 = FUN_0c3008f4(iVar3);
    if (-1 < iVar2) {
      iVar2 = FUN_0c2fe886(*(undefined1 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 8),
                           *(undefined2 *)(iVar3 + 10),param_2,param_4);
    }
    FUN_0c069ed4(iVar3 + 0xc);
  }
  return iVar2;
}


