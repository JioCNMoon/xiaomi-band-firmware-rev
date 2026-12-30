// FUN_0c13f3cc @ 0xc13f3cc  (thumb)

void FUN_0c13f3cc(int param_1,int param_2,undefined1 param_3,undefined2 param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x2c);
  if (iVar7 != 0) {
    iVar7 = iVar7 + *(byte *)(iVar7 + 5) + 0xc;
    *(undefined1 *)(iVar7 + 0x21) = param_3;
    *(undefined2 *)(param_1 + 0x38) = param_4;
    *(undefined1 *)(iVar7 + 0x20) = 0x50;
    *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(param_2 + 0x34);
    *(undefined2 *)(iVar7 + 0x14) = *(undefined2 *)(param_2 + 0x74);
    *(undefined2 *)(iVar7 + 0x16) = *(undefined2 *)(param_2 + 0x76);
    if ((int)((uint)*(byte *)(param_2 + 0x40) << 0x1b) < 0) {
      uVar6 = 0;
      uVar1 = 0;
    }
    else {
      if ((*(int *)(param_2 + 0x60) == 0) && (*(short *)(param_2 + 0x8c) != 0)) {
        *(undefined1 *)(param_2 + 0x70) = 0;
        FUN_0c13f048(param_2,*(undefined1 *)(param_2 + 0x3f));
      }
      iVar4 = FUN_0c13eda4(param_2 + 0x30);
      iVar5 = tNxb3h(param_1,param_2);
      *(int *)(param_2 + 0x7c) = iVar4 + iVar5;
      uVar6 = (undefined1)((uint)iVar5 >> 8);
      uVar1 = (undefined1)iVar5;
    }
    *(undefined1 *)(iVar7 + 0x22) = uVar6;
    *(undefined1 *)(iVar7 + 0x23) = uVar1;
    *(undefined2 *)(iVar7 + 0x26) = 0;
    FUN_0c136590(*(undefined4 *)(param_1 + 0x2c),*(undefined2 *)(param_1 + 0x38),0);
    FUN_0c13a15c(*(int *)(param_1 + 0x2c) + *(byte *)(*(int *)(param_1 + 0x2c) + 5) + 0xc,
                 *(undefined2 *)(param_1 + 0x38),6,param_1 + 0x20,param_2 + 0x2c,
                 *(undefined1 *)(param_2 + 0x26),*(undefined1 *)(param_2 + 0x25),0);
    *(undefined2 *)(iVar7 + 0x24) = 0;
    uVar2 = FUN_0c141cb0(param_1);
    *(ushort *)(iVar7 + 0x24) = ~uVar2;
    if ((*(byte *)(iVar7 + 0x21) & 3) != 0) {
      uVar3 = FUN_0c13eda4(param_2 + 0x34);
      *(undefined4 *)(param_2 + 0x38) = uVar3;
      FUN_0c141acc(param_2 + 0x34,1);
    }
  }
  return;
}


