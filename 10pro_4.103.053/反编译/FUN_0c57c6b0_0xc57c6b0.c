// FUN_0c57c6b0 @ 0xc57c6b0  (thumb)

void FUN_0c57c6b0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  undefined4 uStack_d8;
  byte bStack_d2;
  byte bStack_d1;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  char acStack_cc [40];
  undefined1 auStack_a4 [64];
  undefined4 auStack_64 [6];
  undefined4 uStack_4c;
  byte bStack_44;
  byte bStack_40;
  undefined1 uStack_3c;
  uint uStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  char cStack_24;
  
  if (*(char *)(param_1 + 0x2f4) != '\0') {
    *(undefined1 *)(param_1 + 0x2f4) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x300),0,*(undefined4 *)(param_1 + 0x2f0))
    ;
  }
  *(undefined1 *)(param_1 + 0x2f4) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  if (*(char *)(param_1 + 0x2fc) != '\0') {
    *(undefined1 *)(param_1 + 0x2fc) = 0;
    FUN_0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x300),1,*(undefined4 *)(param_1 + 0x2f8))
    ;
  }
  iVar6 = *(int *)(param_1 + 0x26c);
  uVar3 = *(uint *)(param_1 + 0x270);
  uVar4 = *(uint *)(param_1 + 0x274);
  *(undefined1 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  if (uVar3 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(param_1 + 0x274) = uVar4;
    }
  }
  else {
    uVar7 = (uVar3 + 1) - iVar6;
    if (iVar6 == 0) {
      while (uVar3 < uVar4) {
        bVar8 = uVar3 + 1 == uVar4;
        uVar4 = uVar4 + 1;
        if (bVar8) goto LAB_0c57c722;
        *(uint *)(param_1 + 0x274) = uVar4;
      }
      iVar6 = *(int *)(param_1 + 0x280);
      uVar3 = *(uint *)(param_1 + 0x284);
      uVar4 = *(uint *)(param_1 + 0x288);
      *(uint *)(param_1 + 0x274) = uVar7;
      goto joined_r0x0c57c72c;
    }
    while ((uVar5 = uVar7, uVar4 + iVar6 <= uVar3 || (uVar5 = uVar4, uVar3 - uVar4 != -1))) {
      uVar4 = uVar5 + 1;
      *(uint *)(param_1 + 0x274) = uVar4;
    }
  }
LAB_0c57c722:
  iVar6 = *(int *)(param_1 + 0x280);
  uVar3 = *(uint *)(param_1 + 0x284);
  uVar4 = *(uint *)(param_1 + 0x288);
joined_r0x0c57c72c:
  if (uVar3 == 0xffffffff) {
    while (uVar4 != 0) {
      uVar4 = uVar4 + 1;
      *(uint *)(param_1 + 0x288) = uVar4;
    }
  }
  else {
    uVar7 = (uVar3 + 1) - iVar6;
    if (iVar6 == 0) {
      while (uVar3 < uVar4) {
        bVar8 = uVar4 == uVar3 + 1;
        uVar4 = uVar4 + 1;
        if (bVar8) goto LAB_0c57c786;
        *(uint *)(param_1 + 0x288) = uVar4;
      }
      *(uint *)(param_1 + 0x288) = uVar7;
    }
    else {
      while ((uVar5 = uVar7, iVar6 + uVar4 <= uVar3 || (uVar5 = uVar4, uVar3 - uVar4 != -1))) {
        uVar4 = uVar5 + 1;
        *(uint *)(param_1 + 0x288) = uVar4;
      }
    }
  }
LAB_0c57c786:
  func_0x0c596e18(param_1 + 0x290,0,0x30);
  func_0x0c596e18(param_1 + 0x2c0,0,0x30);
  *(undefined4 *)(param_1 + 0x260) = 0;
  auStack_64[0] = 0;
  uVar1 = FUN_0c287824(0x2ce0a820,0,auStack_64,1,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  auStack_64[0] = 0;
  uVar1 = FUN_0c287824(0x2cdbc29c,0,auStack_64,1,0);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  FUN_0c54f0a8(param_1,0x2cd80e50,0,0,0);
  FUN_0c54f0a8(param_1,0x2ce0a760,0,0,0);
  uVar3 = 2;
  uVar1 = FUN_0c54f370(param_1,2,1000,0,1000,0,0,2);
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  func_0x0c596e18(auStack_64,0,0x44);
  func_0x0c596e18(&uStack_e4,0,0x40);
  FUN_0ca4ee20(auStack_64,0x2cc2fd20,0x18);
  FUN_0c561a7c(uRam200d7788,&UNK_0c57df51,auStack_64,1);
  FUN_0ca4ee20(auStack_64,0x2cc0a628,0x18);
  FUN_0c561a7c(uRam200d7788,&UNK_0c57df51,auStack_64,1);
  FUN_0ca4ee20(auStack_64,0x2cc2fd84,0x18);
  FUN_0c561a7c(uRam200d7788,&UNK_0c57df51,auStack_64,1);
  FUN_0ca4ee20(auStack_64,0x2cc35aa8,0x18);
  FUN_0c561a7c(0x2cc30b4c,&UNK_0c57df51,auStack_64,1);
  uVar4 = uStack_34;
  FUN_0ca4ef40(6,0,0x2cc342f0,0x2cc30ae0,0x2cbcaff0,cStack_24,uStack_34);
  if (cStack_24 == '\0') {
    iVar6 = FUN_0c914d54(auStack_a4,0x40);
  }
  else {
    uStack_e4 = CONCAT13(uStack_30,(int3)uStack_34);
    uStack_e0 = uStack_2c;
    uStack_d8 = uStack_4c;
    uStack_dc = 0;
    bStack_d1 = bStack_44;
    bStack_d2 = bStack_40;
    uStack_d0 = uStack_3c;
    uVar1 = 1;
    uStack_cf = 1;
    FUN_0ca4ef40(6,0,0x2cc34308,0x2cc30ae0,0x2cbcaff0,1,uVar4);
    if ((uStack_e4._3_1_ == '\x14') &&
       (FUN_0c54c588(0x2cc34328,acStack_cc,0x2ccef414), acStack_cc[0] == '\0')) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc34344,0x2cc30ae0,*puVar2,uVar1,uVar4);
    }
    FUN_0c923db4(&uStack_e4);
    uVar3 = (uint)bStack_d1;
    uVar4 = (uint)bStack_d2;
    FUN_0ca4ef40(6,0,0x2cc34358,0x2cc30ae0,0x2cbcaff0,uStack_d0,uVar4,uVar3,acStack_cc);
    iVar6 = FUN_0c914d54(auStack_a4,0x40);
  }
  if (iVar6 != 0) {
    uVar1 = FUN_0c914d40();
    FUN_0ca4ef40(3,0,0x2cc34390,0x2cc30ae0,0x2cbcaff0,uVar1,uVar4,uVar3);
  }
  uRam20104d20 = FUN_0ca48520(auStack_a4,0,10);
  return;
}


