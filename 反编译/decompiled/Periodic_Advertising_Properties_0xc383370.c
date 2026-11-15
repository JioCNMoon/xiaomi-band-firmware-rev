/* Periodic_Advertising_Properties @ 0xc383370 */

void Periodic_Advertising_Properties(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int in_r12;
  undefined8 uStack00000000;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_3;
  unaff_r6[2] = param_4;
  unaff_r6[3] = unaff_r4;
  unaff_r6[4] = unaff_r5;
  unaff_r6[5] = (int)unaff_r6;
  *(undefined4 *)(param_2 + 0x756) = *(undefined4 *)(param_1 + 0x66c);
  *(byte *)(param_2 + 0x75a) = (byte)param_4 & 0x7f | (byte)(in_r12 << 7);
  uStack00000000 = *(undefined8 *)(param_2 + 0x660);
  iVar1 = func_0x0c111150(*(undefined4 *)(param_2 + 0xc),param_2 + 0x752,9);
  if (iVar1 != 9) {
    puVar2 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c3833c0,uRam0c3833bc,*puVar2);
  }
  return;
}

