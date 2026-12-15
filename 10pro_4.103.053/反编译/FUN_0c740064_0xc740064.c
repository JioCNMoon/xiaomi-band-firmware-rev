// FUN_0c740064 @ 0xc740064  (thumb)

void FUN_0c740064(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined *puStack_34;
  undefined4 *puStack_30;
  
  FUN_0ca4ef40(6,0,0x2cc86764,0x2cc87ddc,0x2cdd934c,*(undefined1 *)((int)puRam2010cc90 + 0x2d));
  if (*(char *)((int)puRam2010cc90 + 0x2d) != '\0') {
    FUN_0c72cf30(puRam2010cc90 + 1);
    puVar1 = puRam2010cc90;
    uVar2 = FUN_0c89e6c8(*puRam2010cc90);
    puVar1[1] = uVar2;
    func_0x0c596cf0(uRam2010cc94,1);
    func_0x0c596cf0(puRam2010cc90[2],1);
    func_0x0c5964b8(puRam2010cc90[1],1);
    iVar3 = FUN_0c5f91d0(puRam2010cc90[1],0x200e0248);
    uStack_50 = 0x2cc73c34;
    uStack_4c = 0x84ff;
    uStack_4a = 0xd;
    func_0x0c596e18(auStack_48,0,0x20);
    puStack_34 = &UNK_0c74060d;
    uStack_44 = 0xc73f05d;
    puStack_30 = &uStack_50;
    uVar2 = FUN_0ca41974(0x2cc86780);
    FUN_0c5f9294(iVar3,1,0,uVar2,0,auStack_48,2);
    uVar4 = *(undefined4 *)(iVar3 + 0x94);
    uVar5 = *(undefined4 *)(iVar3 + 0xb8);
    uVar2 = *(undefined4 *)(iVar3 + 0xbc);
    func_0x0c596670(uVar4,0xde);
    func_0x0c597290(uVar4,2,0,0x60);
    func_0x0c596248(uVar5,0x90,0x60);
    func_0x0c596248(uVar2,0x90,0x60);
    func_0x0c596ac8(uVar5,uVar4,0xd,0x55,0x10);
    func_0x0c596ac8(uVar2,uVar4,0xd,0xed,0x10);
    *(undefined1 *)(puRam2010cc90 + 6) = 0;
  }
  return;
}


