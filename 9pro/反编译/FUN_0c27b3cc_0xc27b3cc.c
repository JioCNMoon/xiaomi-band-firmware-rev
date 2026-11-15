//  @ 0xc27b3cc  (thumb)

undefined8 FUN_0c27b3cc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  int aiStack_18 [3];
  
  func_0x0c2ea340(aiStack_18,0xb);
  if (aiStack_18[0] << 0x1c < 0) {
    func_0x0c27b374(param_1);
  }
  iVar1 = func_0x0c27b374(param_1);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = ((uint)*(byte *)(iVar1 + 0xe) << 0x1e) >> 0x1f;
  }
  uVar5 = func_0x0c2606ac(2);
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
  bVar4 = 10 < (uint)uVar5;
  iVar1 = uVar2 - !bVar4;
  if (uVar2 != 0 || uVar2 < bVar4) {
    uVar5 = func_0x0c2606ac(2,iVar1);
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    bVar4 = 0x14 < (uint)uVar5;
    iVar1 = uVar2 - !bVar4;
    if (uVar2 == 0 && bVar4 <= uVar2) {
      uVar3 = 0;
    }
  }
  return CONCAT44(iVar1,uVar3);
}


