/* iK @ 0xc226b58 */

undefined4 iK(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  undefined8 uVar5;
  
  if (param_3 != 4) {
    uVar5 = func_0x0c12bd0c();
    piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
    iVar4 = (int)uVar5;
    *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(iVar4 + 0x28);
    if (iVar4 != 0) {
      FHH(uRam0c226c10,uRam0c226c0c);
      iVar1 = func_0x0c139090(0xa0);
      *piVar3 = iVar1;
      func_0x0c2239e8(iVar4,iVar1 + 0x18);
      iVar1 = *piVar3;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(int *)(iVar1 + 0x18) = iVar1;
      iVar1 = *piVar3;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 4) = iVar1;
      *(int *)(*piVar3 + 0xc) = iVar4;
      iVar4 = *piVar3;
      uVar2 = func_0x0c2568e4();
      *(undefined4 *)(iVar4 + 0x10) = uVar2;
      func_0x0c256b10(*(undefined4 *)(*piVar3 + 0x10),0xd,5,*piVar3,param_4);
      func_0x0c256b10(*(undefined4 *)(*piVar3 + 0x10),6,5);
      return 0;
    }
    return 0xffffffea;
  }
  if (unaff_r5 != 0) {
    func_0x0c21c8bc();
    func_0x0c21b8c8();
    func_0x0c2592d4(*(undefined4 *)(unaff_r6 + 0x10));
    return 0;
  }
  return 0;
}

