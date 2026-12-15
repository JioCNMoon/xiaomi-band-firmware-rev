// FUN_0c5cc708 @ 0xc5cc708  (thumb)

void FUN_0c5cc708(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = FUN_0ca9dd58(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x244),0x15180,0);
  iVar5 = param_1 + 600;
LAB_0c5cc772:
  do {
    uVar4 = *(uint *)(iVar5 + -8);
    if (uVar4 != 0) {
      uVar2 = *(ushort *)(iVar5 + -4);
      if (uVar3 < uVar4) {
        iVar5 = iVar5 + 8;
        FUN_0ca4ef40(6,0,0x2cc3b9ac,0x2cc3b414,uVar4,uVar2,0);
        if (param_1 + 0x298 == iVar5) {
          return;
        }
        goto LAB_0c5cc772;
      }
      if (uVar3 - uVar4 < 0x29) {
        uVar1 = *(ushort *)(param_1 + (uVar4 - uVar3) * 2 + 0x1f2);
        FUN_0ca4ef40(6,0,0x2cc3b9ac,0x2cc3b414,uVar4,uVar2,uVar2 <= uVar1);
        if (uVar1 < uVar2) goto LAB_0c5cc76c;
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc3b9ac,0x2cc3b414,uVar4,uVar2,1);
      }
      *(undefined4 *)(iVar5 + -8) = 0;
      *(undefined2 *)(iVar5 + -4) = 0;
    }
LAB_0c5cc76c:
    iVar5 = iVar5 + 8;
    if (param_1 + 0x298 == iVar5) {
      return;
    }
  } while( true );
}


