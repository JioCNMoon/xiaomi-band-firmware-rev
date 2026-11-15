/* Fragment_Preference @ 0xc383310 */

void Fragment_Preference(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uStack00000008;
  
  *(undefined4 *)(unaff_r4 + 0x7c4) = unaff_r6;
  *(byte *)(unaff_r4 + 0x774) = param_4;
  *(undefined4 *)(unaff_r4 + 0x7c0) = param_1;
  uStack00000008 = (uint)param_4;
  uVar1 = *(undefined4 *)(unaff_r5 + 8);
  uVar2 = func_0x0c67de0c();
  uVar3 = func_0x0c67de0c();
  func_0x0c67e154((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar3,
                  (int)((ulonglong)uVar3 >> 0x20));
  func_0x0c130d74(6,uRam0c383360,uRam0c383358,uVar1);
  return;
}

