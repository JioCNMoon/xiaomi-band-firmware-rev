// FUN_0c307e40 @ 0xc307e40  (thumb)

int FUN_0c307e40(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)(param_2 + 0x18);
  if ((uVar6 < 9) && (param_3 < 0x10000000)) {
    uVar7 = 0;
    for (uVar3 = param_3 >> 4; uVar3 != 0; uVar3 = uVar3 >> 3) {
      uVar7 = uVar7 + 1;
    }
    iVar2 = param_4;
    if ((int)uVar6 < (int)uVar7) {
      do {
        puVar1 = (undefined4 *)FUN_0c307d80(param_1);
        if (puVar1 == (undefined4 *)0x0) {
          FUN_0c06b0e8(6,0x2c6f260a);
          return 0;
        }
        uVar6 = uVar6 + 1;
        *puVar1 = *(undefined4 *)(param_2 + 0x1c);
        *(undefined4 **)(param_2 + 0x1c) = puVar1;
        *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
      } while (uVar7 != uVar6);
    }
    iVar4 = *(int *)(param_2 + 0x18);
    iVar5 = *(int *)(param_2 + 0x1c);
    if (iVar4 < 1) {
      if (param_4 != 0) {
        func_0x0c4349f0(iVar5,param_4,(uint)(*(int *)(param_1 + 0xcc) << 4) >> 3,iVar4,iVar2);
        FUN_0c307468(param_1,param_4);
      }
    }
    else {
      do {
        if (iVar5 == 0) goto LAB_0c307e58;
        uVar6 = param_3 >> (iVar4 * 3 + 1U & 0xff) & 7;
        iVar2 = *(int *)(iVar5 + uVar6 * 4);
        if ((iVar4 == 1) && (param_4 != 0)) {
          if (iVar2 != 0) {
            FUN_0c307468(param_1);
          }
          *(int *)(iVar5 + uVar6 * 4) = param_4;
        }
        else if (iVar2 == 0) {
          iVar2 = FUN_0c307d80(param_1);
          *(int *)(iVar5 + uVar6 * 4) = iVar2;
          if (iVar2 == 0) goto LAB_0c307e58;
        }
        iVar4 = iVar4 + -1;
        iVar5 = *(int *)(iVar5 + uVar6 * 4);
      } while (iVar4 != 0);
    }
  }
  else {
LAB_0c307e58:
    iVar5 = 0;
  }
  return iVar5;
}


