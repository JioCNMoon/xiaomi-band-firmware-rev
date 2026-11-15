/* Data_Status @ 0xc383c50 */

void Data_Status(undefined4 param_1,int param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  int in_r12;
  undefined8 uStack00000000;
  
  *(byte *)(param_2 + 0x75a) = param_4 & 0x7f | (byte)(in_r12 << 7);
  *(undefined4 *)(param_2 + 0x75b) = param_1;
  *(undefined4 *)(param_2 + 0x756) = unaff_r4;
  uStack00000000 = *(undefined8 *)(param_2 + 0x660);
  iVar1 = func_0x0c111150(*(undefined4 *)(param_2 + 0xc),param_2 + 0x752,0xd);
  if (iVar1 != 0xd) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c383ca0,uRam0c383c9c,*puVar2);
  }
  return;
}

