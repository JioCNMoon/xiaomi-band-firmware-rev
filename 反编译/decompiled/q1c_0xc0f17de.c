/* q1c @ 0xc0f17de */

int q1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r5 + (uint)*(byte *)(param_4 + 0x60) * 8 + 4) = param_1;
  iVar4 = func_0x0c0f731c(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x18,param_3,0x8000);
  if (((iVar4 == 0) || (iVar4 = func_0x0c0f0790(), -1 < iVar4)) &&
     ((iVar4 = func_0x0c0f5698(), iVar4 == 0 || (iVar4 = func_0x0c0f0790(), -1 < iVar4)))) {
    *(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x74) = uRam0c0f1728;
    func_0x0c1439d8(unaff_r9 + 0x8074);
    **(int **)(unaff_r7 + 8) = unaff_r9;
    return 0;
  }
  func_0x0c126950();
  pcVar5 = *(code **)(*(int *)(unaff_r8 + 0x10) + 4);
  if (pcVar5 != (code *)0x0) {
    (*pcVar5)();
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x60);
  iVar3 = func_0x0c126990(uRam0c0f171c);
  uVar2 = uRam0c0f171c;
  if (-1 < iVar3) {
    *(undefined4 *)(unaff_r5 + (uint)bVar1 * 8) = 0;
    func_0x0c1269d0(uVar2);
  }
  func_0x0c13904c();
  return iVar4;
}

