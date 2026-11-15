//  @ 0xc337194  (thumb)

void FUN_0c337194(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  
  if ((*(byte *)(param_2 + 0x60) & 0x7f) == 1) {
    iVar1 = FUN_0c33191e();
    uVar5 = *(uint *)(param_1 + 0x20) ^ 0x40;
    iVar4 = (int)(uVar5 << 0x19) >> 0x1f;
    iVar2 = func_0x0c071170(0x50);
    func_0x0c4349c0(iVar2,0,0x50);
    func_0x0c4349f0(iVar2,param_2 + (iVar4 + 1) * 0x10 + 0x1e,0x10);
    func_0x0c4349f0(iVar2 + 0x10,param_2 + (iVar4 + 3) * 0x40 + 2,0x20);
    func_0x0c4349f0(iVar2 + 0x30,(uVar5 & 0x40) + 0x82 + param_2,0x20);
    puVar3 = (uint *)func_0x0c071170(0x10);
    func_0x0c4349c0(puVar3,0,0x10);
    FUN_0c3346cc(param_2 + iVar4 * -0x10 + 0x1e,iVar2,0x50,puVar3,0);
    uStack_2a = (undefined1)(*puVar3 % 1000000 >> 0x10);
    uStack_2c = (undefined2)(*puVar3 % 1000000);
    uStack_29 = 0;
    func_0x0c070790(iVar2);
    func_0x0c070790(puVar3);
    FUN_0c330f58(iVar1 + 8,&uStack_2c);
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x8000;
    iVar4 = *piRam200d5350;
  }
  else {
    iVar1 = FUN_0c33191e();
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x8000;
    iVar4 = *piRam200d5350;
  }
  FUN_0c330e1e(*(undefined4 *)(iVar4 + 0x18),6,iVar1);
  FUN_0c33707c(param_1,param_2);
  return;
}


