// FUN_0c10ccfc @ 0xc10ccfc  (FUN_0c3a2658)

undefined4 FUN_0c10ccfc(int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  if ((iVar3 == 0) || (pbVar1 = *(byte **)(param_1 + 0x14), pbVar1 == (byte *)0x0)) {
    func_0x0c124180(0x2cb26e6c,0x51b,0);
  }
  else {
    if (1 < *pbVar1) goto LAB_0c10cd3c;
    iVar3 = *(int *)(iVar3 + (uint)*pbVar1 * 8);
    if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) {
      pcVar4 = *(code **)(iVar3 + 0x34);
      if (pcVar4 == (code *)0x0) {
        return 0xffffffff;
      }
      uVar2 = (*pcVar4)(pbVar1 + 8);
      return uVar2;
    }
  }
  func_0x0c124180(0x2cb26e6c,0x521,0);
LAB_0c10cd3c:
  func_0x0c124180(0x2cb26e6c,0x51e,0);
  return 0xffffffff;
}


