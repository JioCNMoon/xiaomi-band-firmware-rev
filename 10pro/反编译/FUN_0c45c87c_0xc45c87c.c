// FUN_0c45c87c @ 0xc45c87c  (thumb)

int FUN_0c45c87c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  int *piVar5;
  undefined4 unaff_r6;
  undefined8 uVar6;
  int *piVar7;
  undefined1 auStack_4c [8];
  undefined4 uStack_44;
  
  if (((param_1 == 0) || (pbVar4 = *(byte **)(param_1 + 0x18), pbVar4 == (byte *)0x0)) ||
     (*(int *)(param_1 + 0x1c) == 0)) {
    iVar1 = FUN_0c130d20(3,0x2cb9b324,0x2cb9886c,0x2cd20c14);
LAB_0c45c89a:
    return iVar1;
  }
  uVar3 = (uint)pbVar4[1];
  piVar5 = (int *)(uint)*pbVar4;
  piVar7 = piVar5;
  uVar6 = FUN_0c130d20(6,0x2cb9b340,0x2cb9886c,0x2cd20c14,piVar5,uVar3);
  iVar1 = (int)uVar6;
  if (*pbVar4 == 2) {
    if (pbVar4[1] != 0x3e) {
      return iVar1;
    }
    iVar1 = FUN_0c45c2b8();
    return iVar1;
  }
  if (*pbVar4 != 0x12) {
    return iVar1;
  }
  uVar2 = 0xc45c8d0;
  switch(pbVar4[1]) {
  case 2:
  case 0xc:
    iVar1 = FUN_0c130d20(iVar1,0x2cb8d794,0x2cbae980,0x2cd2d658,piVar7,uVar3);
    return iVar1;
  case 3:
    FUN_0c130d20();
    iVar1 = *(int *)pbVar4;
  case 1:
    if (iVar1 != 0) {
      iVar1 = func_0x0c4c8c08();
    }
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    uRam201183fc = 0;
    return iVar1;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    iVar1 = func_0x0c4c7fa0(iVar1,0x2cbc5564);
    *(char *)piVar5 = (char)*piVar5 + -1;
    return iVar1;
  case 10:
    goto FUN_0c51ca8a;
  case 0xb:
    *piVar5 = iVar1;
    func_0x0c4c8628(iVar1,0x144,0x200007d1);
    auStack_4c[2] = (char)pbVar4;
    auStack_4c._0_2_ = (short)pbVar4;
    func_0x0c4c8cb8(*piVar5,auStack_4c._0_3_,pbVar4);
    func_0x0c4c8770(*piVar5,pbVar4,pbVar4);
    func_0x0c4c8500(*piVar5,0x28,pbVar4);
    iVar1 = *piVar5;
    func_0x0c4c89c0(iVar1,pbVar4,pbVar4);
    func_0x0c4c7c60(iVar1,pbVar4,pbVar4);
    func_0x0c4c80a0(iVar1,pbVar4,pbVar4);
    func_0x0c4c93c0(iVar1,pbVar4,pbVar4);
    func_0x0c4c91b0(*piVar5,8);
    func_0x0c4c91b0(*piVar5,0x10);
    unaff_r6 = func_0x0c4c8f30(*piVar5);
    func_0x0c4c9490();
    func_0x0c4c8628(unaff_r6,0x200007d1);
    FUN_0c3ff898(unaff_r6,0x2010cf28,0xff,pbVar4);
    func_0x0c4c8a70(unaff_r6,0xffffff,pbVar4);
    func_0x0c4c8830(unaff_r6,2,pbVar4);
    func_0x0c4c8ef0(unaff_r6,*piVar5,2,pbVar4,pbVar4);
    iVar1 = FUN_0c3fb858();
    if ((iVar1 != 0x1e) && (iVar1 != 0)) {
      func_0x0c4c8420(unaff_r6,0x144);
      func_0x0c4c8ef0(unaff_r6,*piVar5,2,pbVar4,pbVar4);
      func_0x0c4c8bf8(unaff_r6,pbVar4);
      goto code_r0x0c51ca8e;
    }
    uVar2 = 0x30;
    uVar6 = CONCAT44(0x200007d1,unaff_r6);
FUN_0c51ca8a:
    func_0x0c4c8628((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar2);
code_r0x0c51ca8e:
    uVar2 = func_0x0c4c8f30(*piVar5);
    func_0x0c4c9490();
    func_0x0c4c8628(uVar2,0x144,0x200007d1);
    func_0x0c4c89c0(uVar2,0);
    func_0x0c4c7c60(uVar2,0);
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    uStack_44 = CONCAT13(uStack_44._3_1_,0x990000);
    uStack_44 = CONCAT22(uStack_44._2_2_,0x9999);
    func_0x0c4c8a70(uVar2,uStack_44,0);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8ef0(uVar2,unaff_r6,0xe,0,8);
    return *piVar5;
  case 0xd:
    iVar1 = FUN_0c9aeb4c();
    return iVar1;
  default:
    goto LAB_0c45c89a;
  }
}


