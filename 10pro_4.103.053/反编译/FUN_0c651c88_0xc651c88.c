// FUN_0c651c88 @ 0xc651c88  (thumb)

undefined4 FUN_0c651c88(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  if ((param_1 == (undefined4 *)0x0) || (0x10 < param_2)) {
    FUN_0ca4ef40(3,0,0x2cc5575c,0x2cdca884,param_2);
    uVar5 = 0xffffffff;
  }
  else {
    FUN_0c6548e4();
    uVar9 = FUN_0c64eb40();
    if (param_2 < 0xe) {
      if ((0x3202U >> (param_2 & 0xff) & 1) == 0) {
        uVar7 = 6;
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 6;
    }
    uVar6 = param_4 + 3U & 0xffff;
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x18);
    uStack_38 = (undefined1)((ulonglong)uVar9 >> 0x38);
    uVar1 = *(undefined1 *)((int)param_1 + 5);
    puVar3 = (undefined1 *)FUN_0ca57fd4(uVar6);
    *puVar3 = (char)param_2;
    uVar2 = FUN_0c64eae0(param_4);
    *(undefined2 *)(puVar3 + 1) = uVar2;
    func_0x0c595e30(puVar3 + 3,param_3,param_4);
    FUN_0ca4ef40(6,0,0x2cc5577c,0x2cdca884,param_2,*(undefined4 *)(param_2 * 4 + 0x2cdca820));
    uStack_40 = CONCAT31((int3)uVar9,uVar7);
    uStack_2c = CONCAT11(uVar1,uStack_38);
    uStack_34 = uStack_40;
    puVar8 = (undefined4 *)param_1[2];
    puVar8[1] = uVar5;
    *puVar8 = uStack_40;
    *(ushort *)(puVar8 + 2) = CONCAT11(uVar1,uStack_38);
    uStack_30 = uVar5;
    iVar4 = FUN_0c65109c(param_1,param_1[2] + 10,0x3f6,puVar3,uVar6,(int)&uStack_34 + 1,uVar7);
    if (iVar4 < 1) {
      FUN_0ca4ef40(3,0,0x2cc556d8,0x2cdca878,iVar4);
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = (*(code *)param_1[3])(param_1,1,param_1[2],iVar4 + 10,*param_1);
    }
    FUN_0ca57f88(puVar3);
  }
  return uVar5;
}


