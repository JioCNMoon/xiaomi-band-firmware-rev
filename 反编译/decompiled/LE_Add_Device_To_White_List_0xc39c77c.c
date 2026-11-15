/* LE_Add_Device_To_White_List @ 0xc39c77c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 LE_Add_Device_To_White_List(uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  
  iVar3 = *(int *)(unaff_r7 + 0x14) + param_2 * param_4 + _DAT_0c39c7cc;
  iVar5 = _DAT_0c39c7cc * (param_4 & 0xffff) + iVar3;
  uVar4 = param_1;
  do {
    while( true ) {
      iVar1 = func_0x0c5fb658(iVar3);
      uVar2 = uVar4 + 1;
      if (iVar1 != 0) break;
      uVar2 = param_1 + 1;
      iVar3 = iVar3 + -0x4a8;
      param_1 = uVar2 & 0xffff;
      *(short *)(unaff_r7 + 4) = (short)uVar2;
      if (iVar5 == iVar3) goto code_r0x0c39c74c;
    }
    iVar3 = iVar3 + -0x4a8;
    uVar4 = uVar2 & 0xffff;
    *(short *)(unaff_r7 + 6) = (short)uVar2;
  } while (iVar5 != iVar3);
code_r0x0c39c74c:
  func_0x0c130d74(6,uRam0c39c7c8,uRam0c39c7c4,param_1);
  return *(undefined2 *)(unaff_r7 + unaff_r8 * 2 + 4);
}

