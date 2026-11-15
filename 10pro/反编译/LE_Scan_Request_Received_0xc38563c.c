// LE_Scan_Request_Received @ 0xc38563c  (FUN_0c3a2658)

undefined4 LE_Scan_Request_Received(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  func_0x0c38e6bc();
  iVar1 = func_0x0c36741c(param_1 + 0x30,param_2,0x128);
  if (iVar1 != 0x128) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75584,0x2cb71b50,uVar3,*puVar2);
  }
  return 1;
}


