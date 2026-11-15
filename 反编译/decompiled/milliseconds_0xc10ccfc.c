/* milliseconds @ 0xc10ccfc */

undefined4 milliseconds(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  if ((param_4 == 0) || (pbVar1 = *(byte **)(param_1 + 0x14), pbVar1 == (byte *)0x0)) {
    func_0x0c1241d4(uRam0c10cd4c,0x541,0);
  }
  else {
    if (1 < *pbVar1) goto LAB_0c10cd38;
    iVar3 = *(int *)(param_4 + (uint)*pbVar1 * 8);
    if ((iVar3 != 0) && (iVar3 = *(int *)(iVar3 + 0x10), iVar3 != 0)) {
      pcVar4 = *(code **)(iVar3 + 0x38);
      if (pcVar4 == (code *)0x0) {
        return 0xffffffff;
      }
      uVar2 = (*pcVar4)(pbVar1 + 8);
      return uVar2;
    }
  }
  func_0x0c1241d4(uRam0c10cd4c,0x547,0);
LAB_0c10cd38:
  func_0x0c1241d4(uRam0c10cd4c,0x544,0);
  return 0xffffffff;
}

