/* LE_Channel_Selection_Algorithm @ 0xc385688 */

undefined4 LE_Channel_Selection_Algorithm(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)(uint)*(ushort *)(param_3 + param_2);
  iVar1 = *piVar4;
  func_0x0c38e710(iVar1,param_2,piVar4[5],piVar4[6]);
  iVar2 = func_0x0c367470(iVar1 + 0x30,param_2,0x128);
  if (iVar2 != 0x128) {
    uVar5 = *(undefined4 *)(iVar1 + 0x658);
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(3,uRam0c3856d8,uRam0c3856d4,uVar5,*puVar3);
  }
  return 1;
}

