// FUN_0c7b0fa0 @ 0xc7b0fa0  (thumb)

void FUN_0c7b0fa0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined *puStack_3c;
  undefined *puStack_2c;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 4) {
    piVar2 = (int *)FUN_0c7b0cb0();
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4aac);
    }
    else if (*piVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4aac);
    }
    else if (*(char *)((int)piVar2 + 0x45) == '\0') {
      FUN_0ca4ef40(3,0,0x2cc9b128,0x2cc93848,0x2cde4aac);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc9b148,0x2cc93848,0x2cde4aac);
      if (piVar2[0xb] != 0) {
        func_0x0c597748();
        piVar2[0xb] = 0;
      }
      iVar1 = FUN_0c5f91d0(((undefined4 *)*piVar2)[1],*(undefined4 *)*piVar2);
      piVar2[0xb] = iVar1;
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6bab4,0x2cc93848,0x2cde4aac);
      }
      else {
        func_0x0c595e50(iVar1,0xc7b0d99,0x27,0);
        func_0x0c596e18(auStack_40,0,0x20);
        iVar1 = piVar2[0xb];
        puStack_3c = &UNK_0c7b1645;
        puStack_2c = &UNK_0c7b19b1;
        uVar3 = FUN_0ca41974(0x2cc9b164);
        uVar4 = FUN_0ca41974(0x2cc9b17c);
        FUN_0c5f9294(iVar1,1,0,uVar3,uVar4,auStack_40,2);
        iVar5 = *(int *)(piVar2[0xb] + 0xa0);
        iVar1 = *(int *)(piVar2[0xb] + 0xa4);
        if (iVar5 != 0) {
          func_0x0c597290(iVar5,2,0);
          uVar3 = FUN_0c909348(0x20119f8c);
          func_0x0c595d58(iVar5,uVar3,0);
          func_0x0c5964c0(iVar5,0x148);
          func_0x0c596ca0(iVar5,0);
        }
        if (iVar1 != 0) {
          func_0x0c597290(iVar1,2,0,0x30);
          uVar3 = FUN_0c909348(0x20119f80);
          func_0x0c595d58(iVar1,uVar3,0);
          uStack_44 = CONCAT13(uStack_44._3_1_,0xcc0000);
          uStack_44 = CONCAT22(uStack_44._2_2_,0xcccc);
          func_0x0c5966a0(iVar1,uStack_44,0);
          func_0x0c5964c0(iVar1,0x148);
          func_0x0c596ca0(iVar1,0);
        }
      }
    }
  }
  return;
}


