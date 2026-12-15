// FUN_0c662c00 @ 0xc662c00  (thumb)

void FUN_0c662c00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (((puRam20106e80 != (undefined4 *)0x0) && (*(char *)(puRam20106e80 + 0x39) != '\0')) &&
     (iVar1 = func_0x0c596428(param_2), iVar1 == 4)) {
    func_0x0c5964b8(puRam20106e80[4],0x10);
    puVar5 = puRam20106e80;
    iVar1 = puRam20106e80[0x32];
    puRam20106e80[5] = 2;
    *(undefined1 *)(puVar5 + 0x31) = 1;
    if (iVar1 != 0) {
      func_0x0c597748();
      puVar5 = puRam20106e80;
      puRam20106e80[0x32] = 0;
      puVar5[0x33] = 0;
      puVar5[0x34] = 0;
    }
    uVar2 = func_0x0c595bb0(*puVar5);
    uStack_1c = uStack_1c & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_1c,0);
    func_0x0c596f60(uVar2,0xff,0);
    func_0x0c597288(uVar2,0,0);
    func_0x0c597238(uVar2,0,0);
    func_0x0c5975c0(uVar2,0,0);
    func_0x0c595bc8(uVar2,0,0);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    func_0x0c596248(uVar2,0x150,0x1e0);
    func_0x0c5964b8(uVar2,8);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c5964b8(uVar2,0x4000);
    func_0x0c595e50(uVar2,0xc662a55,0x27,0);
    puRam20106e80[0x32] = uVar2;
    uVar3 = FUN_0ca41974(0x2cc59530);
    puVar5 = puRam20106e80;
    uVar3 = FUN_0c5f96d8(uVar2,uVar3,0,0,0);
    puVar5[0x34] = uVar3;
    uVar3 = func_0x0c595bb0(uVar2);
    func_0x0c597388();
    func_0x0c596248(uVar3,0x130,0x12e);
    func_0x0c597290(uVar3,2,0,0x47);
    uVar3 = func_0x0c597170(uVar3);
    func_0x0c5964c0(uVar3,0x130);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ca0(uVar3,0);
    uVar4 = FUN_0ca41974(0x2cc59514);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,9,0,0);
    puRam20106e80[0x33] = uVar3;
    uVar3 = FUN_0c8753e0(uVar2);
    func_0x0c596248(uVar3,0xa0,0x58);
    func_0x0c596f60(uVar3,0,0);
    uStack_20 = uStack_20 & 0xff000000;
    func_0x0c5964d0(uVar3,uStack_20,0);
    func_0x0c596798(uVar3,0x2cc59548,2);
    func_0x0c596798(uVar3,0x2cc59548,0);
    func_0x0c597290(uVar3,4,4,0xfffffffc);
    func_0x0c595e50(uVar3,0xc662a75,7,0);
    (**(code **)(iRam200eade4 + 0x6c))(0x200dacb0,uVar3);
    (**(code **)(iRam200eade4 + 0x70))(0x200dacb0,uVar3);
    uVar2 = FUN_0c8753e0(uVar2);
    func_0x0c596248(uVar2,0xa0,0x58);
    func_0x0c596f60(uVar2,0,0);
    uStack_24 = uStack_24 & 0xff000000;
    func_0x0c5964d0(uVar2,uStack_24,0);
    func_0x0c596798(uVar2,0x2cc59578,2);
    func_0x0c596798(uVar2,0x2cc59578,0);
    func_0x0c597290(uVar2,6,0xfffffffc);
    func_0x0c595e50(uVar2,0xc662a75,7,1);
                    /* WARNING: Could not recover jumptable at 0x0c662e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200eade4 + 0x6c))(0x200dacb0,uVar2);
    return;
  }
  return;
}


