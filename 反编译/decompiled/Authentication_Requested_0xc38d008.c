/* Authentication_Requested @ 0xc38d008 */

void Authentication_Requested(undefined4 param_1,int param_2,undefined2 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uStack00000000;
  
  *(undefined2 *)(param_2 + 0x19) = param_3;
  iVar2 = *(int *)(param_4 + -0xc) + param_2;
  uStack00000000 = *(undefined8 *)(iVar2 + 0x660);
  iVar2 = func_0x0c111150(*(undefined4 *)(iVar2 + 0xc),param_2 + 4,0x1a);
  if (iVar2 != 0x1a) {
    puVar1 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c38d058,uRam0c38d054,*puVar1);
  }
  return;
}

