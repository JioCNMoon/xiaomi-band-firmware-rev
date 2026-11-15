/* LE_Advertising_Set_Terminated @ 0xc3852e4 */

void LE_Advertising_Set_Terminated(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  
  *(char *)(unaff_r5 + unaff_r4) = (char)param_1;
  iVar1 = func_0x0c367470(param_1 + 0x4c,param_2,0x50);
  if (iVar1 != 0x50) {
    puVar2 = (undefined4 *)func_0x0c124610();
    uVar3 = func_0x0c130750(*puVar2);
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c385334,uRam0c385330,uVar3,*puVar2);
  }
  *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
  return;
}

