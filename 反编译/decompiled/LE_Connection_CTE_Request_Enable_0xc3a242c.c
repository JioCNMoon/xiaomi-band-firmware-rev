/* LE_Connection_CTE_Request_Enable @ 0xc3a242c */

int LE_Connection_CTE_Request_Enable(undefined2 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r7;
  
  *(undefined2 *)(param_2 + 0x18) = param_1;
  uVar1 = *(ushort *)(unaff_r7 + 0x14);
  iVar2 = func_0x0c5fd468(0xa00000);
  if (iVar2 == 0) {
    uVar3 = iRam0c3a2478 * *(int *)(*(int *)(*(int *)(uVar1 + 4) + 0x78) + 0x1c);
    if (((uVar3 >> 4 | uVar3 * 0x10000000) <= uRam0c3a247c) &&
       (iVar2 = func_0x0c5fd468(0x500000), iVar2 != 0)) {
      *(undefined1 *)(*(int *)(uVar1 + 4) + 0x84) = 0x17;
      return iVar2;
    }
  }
  return 0;
}

