/* Page_Scan_Repetition_Mode_Change @ 0xc389b0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Page_Scan_Repetition_Mode_Change
               (undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 *puVar3;
  bool in_ZR;
  bool in_CY;
  undefined8 uStack00000000;
  
  if (!in_CY || in_ZR) {
    param_4 = param_4 + 5;
  }
  uVar1 = (ulonglong)_DAT_0c389b54;
  *(undefined4 *)(param_2 + 0x756) = param_1;
  *(uint *)(param_2 + 0x75b) = (uint)(uVar1 * param_4 >> 0x23);
  uStack00000000 = *(undefined8 *)(param_2 + 0x660);
  iVar2 = func_0x0c111150(*(undefined4 *)(param_2 + 0xc),param_2 + 0x752,0xd);
  if (iVar2 != 0xd) {
    puVar3 = (undefined4 *)func_0x0c124610();
    func_0x0c130d74(6,uRam0c389b5c,uRam0c389b58,*puVar3);
  }
  return;
}

