/* NT @ 0xc0a6888 */

bool NT(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  iVar1 = (**(code **)(param_4 + 0x20))();
  if (iVar1 == 0) {
    func_0x0c0a9ff4(3,uRam0c0a68d8,0x142,uRam0c0a68d4);
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_2);
    pcVar3 = (code *)param_1[6];
    uVar2 = func_0x0c0a6980(iVar1);
    (*pcVar3)(uVar2,param_2);
    func_0x0c0a6a44(iVar1);
  }
  return iVar1 != 0;
}

