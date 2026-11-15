/* FyI @ 0xc142358 */

void FyI(uint param_1,int param_2,ulonglong *param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar3 = func_0x0c0ee58c();
  uVar6 = func_0x0c67e84c(param_1,param_2,uVar3,0,param_4);
  *param_3 = uVar6;
  lVar1 = (ulonglong)uVar3 * (uVar6 & 0xffffffff);
  uVar5 = (uint)lVar1;
  lVar2 = (ulonglong)(param_1 - uVar5) * (ulonglong)uRam0c1423a8;
  uVar4 = func_0x0c67e84c((int)lVar2,
                          uRam0c1423a8 *
                          ((param_2 -
                           (uVar3 * (int)(uVar6 >> 0x20) + (int)((ulonglong)lVar1 >> 0x20))) -
                          (uint)(param_1 < uVar5)) + (int)((ulonglong)lVar2 >> 0x20),uVar3,0);
  *(undefined4 *)(param_3 + 1) = uVar4;
  return;
}

