// FUN_0c306fd4 @ 0xc306fd4  (thumb)

void FUN_0c306fd4(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint unaff_r10;
  int iVar6;
  bool bVar7;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined1 uStack_34;
  undefined2 uStack_32;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined1 uStack_2c;
  undefined1 auStack_2b [7];
  
  func_0x0c4349c0(&uStack_38,0xff);
  if (*(int *)(param_4 + 0x18) == 0) {
    iVar6 = *(int *)(param_4 + 0xc);
    bVar7 = *(uint *)(param_1 + 0xc0) < 0x400;
    uVar5 = *(uint *)(param_4 + 4);
    uVar2 = *(uint *)(param_4 + 8);
    if (bVar7) {
      unaff_r10 = 3;
    }
    uVar3 = *(uint *)(param_4 + 0x1c);
    if (!bVar7) {
      unaff_r10 = (uint)(iVar6 << 0x14) >> 0x1e;
    }
    if ((*(int *)(param_1 + 0x28) == 0) && (param_3 != 0)) {
      FUN_0c306cd0(param_3,auStack_30);
      FUN_0c306cd0(param_3 + 0x100,auStack_2b);
    }
    uStack_3c = uVar5 & 0x3ffff | unaff_r10 << 0x1e | uStack_3c & 0x3ffc0000;
    uStack_40 = (uVar3 & 3) << 0x14 | uVar2 & 0xfffff | iVar6 << 0x16;
    uVar1 = FUN_0c306e94(&uStack_40);
    uVar4 = *(undefined4 *)(param_1 + 0xf0);
    FUN_0c472ca0(uVar4,uVar1);
    FUN_0c472ca0(uVar4,&uStack_3c);
    uStack_38 = uStack_40;
    uStack_32 = (undefined2)uStack_3c;
    uStack_2d = uStack_3c._2_1_;
    uStack_2c = uStack_3c._3_1_;
  }
  else {
    uStack_34 = 0;
  }
  FUN_0c306ed4(param_1,param_2,param_3,&uStack_38);
  return;
}


