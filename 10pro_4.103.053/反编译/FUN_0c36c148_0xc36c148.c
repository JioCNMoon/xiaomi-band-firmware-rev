// FUN_0c36c148 @ 0xc36c148  (thumb)

void FUN_0c36c148(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *apuStack_24 [3];
  uint uStack_4;
  
  uVar1 = *(ushort *)(param_1 + 10);
  uVar2 = *(ushort *)(param_1 + 0x14);
  FUN_0ca57f88();
  piVar5 = (int *)iRam200d40e8;
  do {
    if (piVar5 == (int *)0x200d40e8) {
      uVar4 = 0x2cc04288;
      uStack_4 = (uint)uVar1;
FUN_0ca4ef40:
      iVar3 = FUN_0ca4efc4();
      if (iVar3 != 0) {
        apuStack_24[0] = &uStack_4;
        FUN_0c9fbb04(6,0,uVar4,apuStack_24);
      }
      return;
    }
    if ((uint)uVar1 == piVar5[4]) {
      if (cRam20102fe5 == '\0') {
        uRam20102fe0 = piVar5[2];
        uVar7 = (uint)uVar2 * 0x3de;
        uRam20102ff0 = 0x3de;
        cRam20102fe5 = '\x02';
        uRam20102fec = (uint)uVar2;
        uRam20102ff4 = uVar7;
        func_0x0c596e18(0x20102f7c,0,100);
        FUN_0ca468b8(0x20102f7c,0x2cc043f0,uVar7);
        uVar6 = piVar5[2];
        uVar4 = func_0x0c5975d8(0x20102f7c);
        FUN_0c348acc(uVar6,0x20102f7c,uVar4,0);
        uVar4 = 0x2cc043fc;
        uStack_4 = uRam20102ff4;
      }
      else {
        uVar4 = 0x2cc043a4;
        uStack_4 = param_4;
      }
      goto FUN_0ca4ef40;
    }
    piVar5 = (int *)*piVar5;
  } while( true );
}


