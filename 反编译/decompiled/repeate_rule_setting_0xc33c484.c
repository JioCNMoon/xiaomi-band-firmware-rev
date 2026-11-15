/* repeate_rule_setting @ 0xc33c484 */

void repeate_rule_setting(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r7;
  uint uStack00000000;
  
  iVar2 = param_3 / param_2 - 1000000;
  uVar3 = (iVar2 + (int)((ulonglong)((longlong)param_1 * (longlong)iVar2) >> 0x20) >> 0xb) -
          (iVar2 >> 0x1f);
  uStack00000000 = uVar3 & 0xff;
  uVar1 = (undefined1)uVar3;
  *(undefined1 *)(unaff_r4 + 0x425) = uVar1;
  *(undefined1 *)(unaff_r7 + 7) = uVar1;
  func_0x0c130d74(6,uRam0c33c4c4,uRam0c33c4bc);
  func_0x0c33d370();
  return;
}

