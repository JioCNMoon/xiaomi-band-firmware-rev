/* Qhs @ 0xc022498 */

undefined4
Qhs(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6,
   char param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  float in_s14;
  float in_s15;
  
  if ((in_s15 == in_s14 || in_s15 < in_s14 != (NAN(in_s15) || NAN(in_s14))) || (param_5 != 0)) {
    puVar1 = (undefined4 *)(param_6 + param_4 * 4);
    *puVar1 = param_3;
    puVar1[8] = param_1;
    param_5 = 1;
    *(char *)(param_6 + 0x4d) = (char)param_4 + '\x01';
  }
  *(char *)(param_6 + 0x54) = (char)param_5;
  *(byte *)(param_6 + 0x4c) = (byte)(param_7 + 1U) % 0x19;
  iVar4 = *(int *)(unaff_r4 + 8);
  iVar5 = *(int *)(unaff_r4 + 0xc);
  iVar2 = 0x19;
  iVar3 = 0;
  func_0x0c029398(iVar4,iVar5);
  if ((iVar3 == 0 && iVar2 == 0) && (iVar4 != 0 || iVar5 != 0)) {
    func_0x0c021df4();
  }
  return 0;
}

