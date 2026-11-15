/* LE_Scan_Timeout @ 0xc385294 */

void LE_Scan_Timeout(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 uVar3;
  
  *(char *)(param_3 + unaff_r4) = (char)param_1;
  func_0x0c38eecc();
  iVar1 = func_0x0c367470(param_1 + 8,param_2,0x80);
  if (iVar1 != 0x80) {
    uVar3 = *(undefined4 *)(param_1 + 0x658);
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c3852e4,uRam0c3852e0,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0x754) = *(int *)(param_1 + 0x754) + 1;
  return;
}

