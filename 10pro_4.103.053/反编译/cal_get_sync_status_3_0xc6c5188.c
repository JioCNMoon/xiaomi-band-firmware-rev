// cal_get_sync_status_3 @ 0xc6c5188  (thumb)

void cal_get_sync_status_3(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uStack_24;
  
  uVar1 = FUN_0ca41974(uRam2cdd122c);
  FUN_0c5f96d8(param_1,uVar1,1,0,0);
  iVar2 = 0;
  puVar4 = (undefined4 *)0x2cdd1984;
  puVar5 = (undefined4 *)0x2cdd196c;
  do {
    uVar1 = FUN_0c8753e0(param_1);
    func_0x0c596248(uVar1,0x70);
    func_0x0c597290(uVar1,1,*puVar4,puVar4[1]);
    func_0x0c597238(uVar1,0x7fff,0);
    func_0x0c5975c0(uVar1,0);
    func_0x0c595bc8(uVar1,0);
    func_0x0c596568(uVar1,0);
    func_0x0c595d88(uVar1,0);
    func_0x0c5964b8(uVar1,0x10);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
    func_0x0c5964d0(uVar1,uStack_24,0);
    func_0x0c597288(uVar1,0);
    FUN_0c875458(uVar1,*puVar5);
    func_0x0c595e50(uVar1,0xc6c50d9,2,iVar2);
    iVar3 = iVar2 + 1;
    func_0x0c595e50(uVar1,0xc6c50d9,8,iVar2);
    iVar2 = iVar3;
    puVar4 = puVar4 + 2;
    puVar5 = puVar5 + 1;
  } while (iVar3 != 6);
  return;
}


