/* INI_SCANNER_RAW @ 0xc31ca24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool INI_SCANNER_RAW(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int iVar6;
  undefined8 uVar7;
  
  func_0x0c130d74(3,_DAT_0c31ca58);
  func_0x0c130d74(3,_DAT_0c31ca5c);
  func_0x0c1269d0(uRam0c31ca44);
  uVar7 = func_0x0c67de2c();
  uVar7 = func_0x0c67df00((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uRam0c31ca3c,uRam0c31ca40);
  func_0x0c67df00((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,uRam0c31ca48);
  func_0x0c67e460();
  iVar4 = func_0x0c31c114();
  iVar2 = iRam0c31ca60;
  iVar5 = *(int *)(iRam0c31ca50 + *piRam0c31ca4c * 4);
  *(int *)(iRam0c31ca60 + 8) = iVar4;
  iVar6 = *(int *)(iVar5 + (0x40000064 - unaff_r4) * 4);
  func_0x0c126990(uRam0c31ca44);
  iVar5 = func_0x0c31bba8(4);
  if (iVar5 < 0) {
    func_0x0c130d74(3,_DAT_0c31ca58,iVar5);
    func_0x0c130d74(3,_DAT_0c31ca5c);
  }
  func_0x0c1269d0(uRam0c31ca44);
  uVar7 = func_0x0c67de2c(iVar5);
  uVar7 = func_0x0c67df00((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uRam0c31ca3c,uRam0c31ca40);
  func_0x0c67df00((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,uRam0c31ca48);
  func_0x0c67e460();
  uVar3 = func_0x0c31c114();
  uVar1 = uRam0c31ca54;
  *(undefined4 *)(iVar2 + 8) = uVar3;
  func_0x0c130d74(1,uVar1,iVar6,iVar4);
  return iVar6 <= iVar4;
}

