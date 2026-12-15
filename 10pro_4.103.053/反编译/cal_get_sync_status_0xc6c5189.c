// cal_get_sync_status @ 0xc6c5189  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cal_get_sync_status(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uStack_24;
  
  uVar1 = func_0x0ca41974(*_DAT_0c6c525c);
  func_0x0c5f96d8(param_1,uVar1,1,0,0);
  uVar1 = _DAT_0c6c5268;
  iVar3 = 0;
  puVar5 = _DAT_0c6c5260;
  puVar6 = _DAT_0c6c5264;
  do {
    uVar2 = func_0x0c8753e0(param_1);
    func_0x0c596248(uVar2,0x70);
    func_0x0c597290(uVar2,1,*puVar5,puVar5[1]);
    func_0x0c597238(uVar2,0x7fff,0);
    func_0x0c5975c0(uVar2,0);
    func_0x0c595bc8(uVar2,0);
    func_0x0c596568(uVar2,0);
    func_0x0c595d88(uVar2,0);
    func_0x0c5964b8(uVar2,0x10);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
    func_0x0c5964d0(uVar2,uStack_24,0);
    func_0x0c597288(uVar2,0);
    func_0x0c875458(uVar2,*puVar6);
    func_0x0c595e50(uVar2,uVar1,2,iVar3);
    iVar4 = iVar3 + 1;
    func_0x0c595e50(uVar2,uVar1,8,iVar3);
    iVar3 = iVar4;
    puVar5 = puVar5 + 2;
    puVar6 = puVar6 + 1;
  } while (iVar4 != 6);
  return;
}


