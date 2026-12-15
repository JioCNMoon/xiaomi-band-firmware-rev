// FUN_0c78105c @ 0xc78105c  (thumb)

void FUN_0c78105c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  iVar7 = 0x2010e8a8;
  iVar4 = 0;
  iVar2 = 0x2010e8a8;
  while (piVar1 = (int *)(iVar2 + 8), iVar2 = iVar2 + 0x14, param_1 != *piVar1) {
    iVar4 = iVar4 + 1;
    if (iVar4 == 0xa3) {
      FUN_0ca4ef40(3,0,0x2cc9306c,0x2cc92be8,0x2cdde1c8,param_1);
      return;
    }
  }
  iVar2 = *(int *)(iVar4 * 0x14 + 0x2010e8b4);
  if (iVar2 != -1) {
    iVar2 = iVar2 + 1;
  }
  *(int *)(iVar4 * 0x14 + 0x2010e8b4) = iVar2;
  iVar4 = param_1;
  FUN_0ca4ef40(6,0,0x2cc93028,0x2cc92be8,0x2cdde1c8,param_1,iVar2);
  iVar3 = 0;
  iVar5 = 0x2010e8a8;
  do {
    piVar1 = (int *)(iVar5 + 8);
    iVar5 = iVar5 + 0x14;
    if (param_1 == *piVar1) {
      uVar6 = (undefined2)iVar3;
      goto LAB_0c7810c0;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa3);
  uVar6 = 0xffff;
LAB_0c7810c0:
  iVar3 = FUN_0c780dc0(0x2010e8a8,0,0xa2);
  if (iVar3 == 0) {
    return;
  }
  FUN_0c780fa4();
  iVar3 = 0;
  do {
    piVar1 = (int *)(iVar7 + 8);
    iVar7 = iVar7 + 0x14;
    if (param_1 == *piVar1) {
      uStack_1a = (undefined2)iVar3;
      goto LAB_0c7810ea;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xa3);
  uStack_1a = 0xffff;
LAB_0c7810ea:
  uStack_1c = uVar6;
  FUN_0ca4ef40(6,0,0x2cc9304c,0x2cc92be8,0x2cdde1b4,iVar4,iVar2);
  FUN_0c782b00(&uStack_1c);
  return;
}


