//  @ 0xc30e2b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c30e2b4(int param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  uint auStack_28 [2];
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  uint uStack_14;
  
  puVar7 = (uint *)auStack_18;
  uVar6 = (uint)*(byte *)(param_1 + 5);
  uVar5 = 8;
  func_0x0c4349f0(auStack_18,param_1,8);
LAB_0c30e2c8:
  uVar8 = 0xc30e2d1;
  uVar9 = FUN_0c30df4c(auStack_18,uVar6);
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar2 = (undefined4)uVar9;
  uVar1 = CONCAT44(uStack_14,1);
  switch(uVar2) {
  case 1:
  case 4:
    uStack_14 = uVar4;
    iVar3 = func_0x0c37e1d6(uVar2,0x200d5e14,&uStack_14,uVar5);
    if (iVar3 != 0) {
      func_0x0c3853d0(uVar2,uStack_14,uVar5);
    }
    return;
  case 3:
    uVar4 = 0x200d5eb4;
    uVar1 = uVar9;
  case 2:
    uStack_14 = (uint)((ulonglong)uVar1 >> 0x20);
    iVar3 = func_0x0c37e1d6(uVar2,uVar4);
    if (iVar3 != 0) {
      func_0x0c3855d0((int)uVar1,uStack_14,uVar6);
    }
    return;
  case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
    uVar2 = 0xd;
    auStack_28[1] = 1;
    puVar7 = auStack_28;
    auStack_28[0] = uVar6;
    puStack_20 = auStack_18;
    uStack_1c = uVar8;
  case 0:
    puVar7[-1] = uVar4;
    iVar3 = func_0x0c37e3fc(uVar2,0x200d5ec8,puVar7 + -1,uVar5);
    if (iVar3 != 0) {
      func_0x0c38607c(uVar2,puVar7[-1],uVar5);
    }
    return;
  default:
    goto LAB_0c30e2c8;
  }
}


