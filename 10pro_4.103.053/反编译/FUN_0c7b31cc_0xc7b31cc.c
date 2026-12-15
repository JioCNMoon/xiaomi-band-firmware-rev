// FUN_0c7b31cc @ 0xc7b31cc  (thumb)

void FUN_0c7b31cc(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_2c;
  
  puVar1 = (undefined4 *)FUN_0c7b0cb0();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4a3c);
  }
  else {
    puVar5 = (undefined4 *)*puVar1;
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4a3c);
    }
    else if (puVar1[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4a3c);
    }
    else {
      if (*(char *)((int)puVar1 + 0x47) == '\0') {
        *(undefined1 *)((int)puVar1 + 0x4a) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c7b32f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(puVar1[1] + 0x38))();
        return;
      }
      if (puVar1[0xb] != 0) {
        func_0x0c597748();
        puVar5 = (undefined4 *)*puVar1;
        puVar1[0xb] = 0;
      }
      iVar2 = FUN_0c5f91d0(puVar5[1],*puVar5);
      puVar1[0xb] = iVar2;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9b7f4,0x2cc93848,0x2cde4a3c);
      }
      else {
        func_0x0c595e50(iVar2,0xc7b0d99,0x27,0);
        func_0x0c596e18(auStack_40,0,0x20);
        uVar7 = puVar1[0xb];
        uStack_3c = 0xc7b1645;
        uStack_2c = 0xc7b1a21;
        uVar3 = FUN_0ca41974(0x2cc9b164);
        uVar4 = FUN_0ca41974(0x2cc9b17c);
        FUN_0c5f9294(uVar7,1,0,uVar3,uVar4,auStack_40,2);
        iVar6 = *(int *)(puVar1[0xb] + 0xa0);
        iVar2 = *(int *)(puVar1[0xb] + 0xa4);
        if (iVar6 != 0) {
          func_0x0c597290(iVar6,2,0);
          uVar3 = FUN_0c909348(0x20119f8c);
          func_0x0c595d58(iVar6,uVar3,0);
          func_0x0c5964c0(iVar6,0x148);
          func_0x0c596ca0(iVar6,0);
        }
        if (iVar2 != 0) {
          func_0x0c597290(iVar2,2,0,0x30);
          uVar3 = FUN_0c909348(0x20119f80);
          func_0x0c595d58(iVar2,uVar3,0);
          uStack_44 = CONCAT13(uStack_44._3_1_,0xcc0000);
          uStack_44 = CONCAT22(uStack_44._2_2_,0xcccc);
          func_0x0c5966a0(iVar2,uStack_44,0);
          func_0x0c5964c0(iVar2,0x148);
          func_0x0c596ca0(iVar2,0);
        }
      }
    }
  }
  return;
}


