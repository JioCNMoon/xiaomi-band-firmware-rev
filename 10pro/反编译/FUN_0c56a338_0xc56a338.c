// FUN_0c56a338 @ 0xc56a338  (thumb)

void FUN_0c56a338(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uVar5;
  uint uVar6;
  
  if ((*(int *)(iRam2011d0f8 + 0x14) != 0) &&
     (iVar1 = FUN_0c9a7a18(*(undefined4 *)(iRam2011d0f8 + 0xc)), iVar3 = iRam2011d0ec, iVar1 != 0))
  {
    iVar2 = FUN_0c5692c8();
    if (iVar3 == 0) {
      uVar6 = (uint)*(byte *)(iVar2 + 4);
    }
    else if (iVar3 == 1) {
      uVar6 = (uint)*(byte *)(iVar2 + 0xc);
    }
    else if (iVar3 == 2) {
      uVar6 = (uint)*(byte *)(iVar2 + 0x14);
    }
    else {
      uVar6 = (uint)*(byte *)(iVar2 + 0x1c);
    }
    iVar3 = FUN_0c12bcd8(iVar1);
    uVar5 = *(undefined4 *)(iRam2011d0f8 + 0x14);
    uVar4 = FUN_0c125c54(0x2cbd9ed4,0x2cbd9ec0,iVar3 * uVar6,iRam2011d0f8,in_r3);
    func_0x0c4c8d60(uVar5,uVar4,iVar3 * uVar6);
  }
  return;
}


