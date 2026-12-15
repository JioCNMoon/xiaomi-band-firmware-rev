// FUN_0c652a64 @ 0xc652a64  (thumb)

void FUN_0c652a64(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined1 auStack_6a [30];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 auStack_3e [2];
  undefined4 uStack_3c;
  
  puVar1 = (undefined1 *)func_0x0c596910(0x10);
  puRam20106c20 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    uVar2 = FUN_0c652938(param_3,10);
    *(undefined4 *)(puVar1 + 4) = uVar2;
    puVar1 = puRam20106c20;
    uVar2 = FUN_0c87e950(param_2);
    *(undefined4 *)(puVar1 + 8) = uVar2;
    func_0x0c597290(*(undefined4 *)(puRam20106c20 + 8),2,0,0x20);
    func_0x0c596e18(auStack_6a,0,0x1e);
    uStack_78 = 0x2cc5441c;
    uStack_74 = 0x2cc88768;
    uStack_70 = 0x3b0001;
    uStack_6c = 0x28;
    FUN_0c87e98c(*(undefined4 *)(puRam20106c20 + 8),&uStack_78,1);
    FUN_0c87ec34(*(undefined4 *)(puRam20106c20 + 8),0xc652c39,0);
    FUN_0c87eca4(*(undefined4 *)(puRam20106c20 + 8));
    puVar1 = puRam20106c20;
    uVar2 = FUN_0c87e950(param_2);
    *(undefined4 *)(puVar1 + 0xc) = uVar2;
    func_0x0c597290(*(undefined4 *)(puRam20106c20 + 0xc),2,0,0x20);
    func_0x0c596e18(auStack_3e,0,0x1e);
    uStack_44 = 0x200001;
    uStack_3c = 0xffff;
    uStack_40 = 0x28;
    uStack_4c = 0x2cc543ec;
    uStack_48 = 0x2cc88768;
    FUN_0c87e98c(*(undefined4 *)(puRam20106c20 + 0xc),&uStack_4c,1);
    FUN_0c87ec34(*(undefined4 *)(puRam20106c20 + 0xc),0);
    func_0x0c596cf0(*(undefined4 *)(puRam20106c20 + 0xc),1);
    uVar2 = FUN_0c8753e0(param_2);
    func_0x0c596248(uVar2,0x148,0x58);
    func_0x0c597290(uVar2,5,0,0xfffffffc);
    func_0x0c597238(uVar2,100,0);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0x1f0000);
    uStack_7c = CONCAT22(uStack_7c._2_2_,0x1f1f);
    func_0x0c5964d0(uVar2,uStack_7c,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c596f60(uVar2,0xe5,0x20);
    uVar3 = FUN_0ca41974(0x2cc55be0);
    FUN_0c8755f8(uVar2,0x2cbe8de4,uVar3);
    uVar3 = FUN_0c909348(0x20119f74);
    FUN_0c87559c(uVar2,uVar3);
    func_0x0c595e50(uVar2,0xc652a31,7,0);
    iVar4 = *(int *)(puRam20106c20 + 4);
    if (iVar4 != 0) {
      (**(code **)(iVar4 + 0x18))(iVar4,&UNK_0c652ced,param_2,0);
    }
    *puRam20106c20 = 1;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc55bc4,0x2cc55998,0x2cdcaaf8);
  return;
}


