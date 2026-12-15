// FUN_0c544f60 @ 0xc544f60  (thumb)

int FUN_0c544f60(int param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_1a0 [104];
  uint uStack_138;
  int iStack_134;
  uint uStack_130;
  int iStack_12c;
  undefined1 auStack_120 [256];
  
  iVar4 = *(int *)(param_1 + 0x48);
  uVar5 = *(uint *)(iVar4 + 0x200);
  if (param_5 == 1) {
    uVar6 = param_3 + uVar5;
    iVar3 = *(int *)(iVar4 + 0x204) + param_4 + (uint)CARRY4(param_3,uVar5);
LAB_0c544f86:
    uVar7 = FUN_0c544ba0(iVar4,uVar6);
  }
  else {
    if (param_5 != 2) {
      uVar6 = uVar5;
      iVar3 = *(int *)(iVar4 + 0x204);
      if (param_5 == 0) {
        uVar6 = param_3;
        iVar3 = param_4;
      }
      goto LAB_0c544f86;
    }
    iVar3 = FUN_0c543408(iVar4,auStack_1a0);
    if (iVar3 < 0) {
      FUN_0ca4ef40(3,0,0x2cc2ba88,0x2cdbb950,0x3c6);
      return iVar3;
    }
    FUN_0ca46938(auStack_120,0x100,0x2cc2c19c,*(undefined4 *)(iVar4 + 0x164),auStack_1a0);
    uStack_130 = FUN_0c544cc8(auStack_120);
    uVar6 = param_3 + uStack_138 + uStack_130;
    iStack_12c = (int)uStack_130 >> 0x1f;
    iVar3 = iStack_12c +
            param_4 + iStack_134 + (uint)CARRY4(param_3,uStack_138) +
            (uint)CARRY4(param_3 + uStack_138,uStack_130);
    uVar7 = FUN_0c544ba0(iVar4,uVar6);
  }
  if ((int)uVar7 == -0x22) {
    iVar3 = FUN_0c54367c(iVar4,(int)((ulonglong)uVar7 >> 0x20),uVar6,iVar3,auStack_120);
    if ((iVar3 < 0) && (iVar3 = FUN_0c543408(iVar4,auStack_120), iVar3 < 0)) {
      uVar2 = 0x3e1;
      uVar1 = 0x2cc2bcd0;
    }
    else {
      iVar3 = FUN_0c544e40(iVar4,auStack_120);
      if (-1 < iVar3) {
        iVar3 = FUN_0c544ba0(iVar4,uVar6);
        if (iVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cc2bd30,0x2cdbb950,0x3ee,iVar4,iVar3);
          return iVar3;
        }
        goto LAB_0c544f92;
      }
      uVar2 = 1000;
      uVar1 = 0x2cc2bd00;
    }
    FUN_0ca4ef40(3,0,uVar1,0x2cdbb950,uVar2);
  }
  else {
LAB_0c544f92:
    iVar3 = *(int *)(iVar4 + 0x200);
  }
  return iVar3;
}


