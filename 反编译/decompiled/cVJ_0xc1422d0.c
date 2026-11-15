/* cVJ @ 0xc1422d0 */

void cVJ(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  bool in_ZR;
  bool in_CY;
  undefined8 in_d5;
  undefined8 uVar5;
  
  if (!in_CY || in_ZR) {
    VectorRoundShiftRight(in_d5,1);
    uVar3 = func_0x0c0ee58c(0xf);
    uVar5 = func_0x0c67e84c(uRam0c142318,4999,uVar3,0);
    uVar4 = func_0x0c0ee4e4();
    iVar2 = iRam0c142320;
    uVar3 = uRam0c14231c;
    *(undefined4 *)(iRam0c142320 + 0x1c) = uVar4;
    func_0x0c14a1e0(iVar2,uVar4,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),uVar3,iVar2);
    return;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(in_r3);
  }
  func_0x0c14a1e0();
  return;
}

