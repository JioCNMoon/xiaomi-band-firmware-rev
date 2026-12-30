// FUN_0c558bbc @ 0xc558bbc  (thumb)

void FUN_0c558bbc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c4c8ce8();
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  iVar2 = func_0x0c4c8630();
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (iVar2 < 0x79) {
    func_0x0c4c9508(iVar1,0,1);
    func_0x0c4c84c8(iVar1,2);
    uVar4 = func_0x0c4c86e0(iVar1,1);
    uVar4 = func_0x0c4c86e0(uVar4,1);
    uStack_18 = CONCAT13(uStack_18._3_1_,0x990000);
    uStack_18 = CONCAT22(uStack_18._2_2_,0x9999);
    func_0x0c4c8a70(uVar4,uStack_18,0);
    return;
  }
  uVar3 = func_0x0c4c86e0(uVar4,0);
  func_0x0c4c81b8(uVar3,0x100);
  func_0x0c4c8e30(uVar4,0xff,0);
  func_0x0c4c84c8(iVar1,3);
  uVar4 = func_0x0c4c86e0(iVar1,1);
  uVar4 = func_0x0c4c86e0(uVar4,1);
  uStack_14 = CONCAT13(uStack_14._3_1_,0x990000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x9999);
  func_0x0c4c8a70(uVar4,uStack_14,0);
  return;
}


