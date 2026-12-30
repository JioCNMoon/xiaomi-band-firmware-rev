// FUN_0c6350c8 @ 0xc6350c8  (thumb)

int FUN_0c6350c8(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_30 [8];
  int iStack_28;
  
  uVar6 = (uint)uRam2ccdb8fc;
  uVar2 = FUN_0c2297c4(param_1,auStack_30,uVar6);
  if (uVar2 == uVar6) {
    FUN_0c130d20(6,0x2cc0b220,0x2cd48a14,iStack_28);
    iVar1 = iRam200dee74;
    if (((cRam200dedbf != '\0') && (iRam200dee74 != -1)) && (iStack_28 < 5)) {
      if (iStack_28 == iRam200dee78) {
        return 0;
      }
      iVar3 = *(int *)(iRam200dee74 * 0x2c + 0x200dedec);
      iRam200dee78 = iStack_28;
      if (iVar3 == -1) {
        iVar3 = 0;
        uVar4 = 0xffffffff;
        iVar7 = -1;
      }
      else {
        iVar7 = *(int *)(iRam200dee74 * 0x2c + 0x200dedf0);
        if ((-1 < iStack_28) && (iVar5 = *(int *)(iStack_28 * 4 + 0x200debac), iVar5 <= iVar7)) {
          iVar7 = iVar5;
        }
        iVar5 = iRam200dee74 * 0x2c;
        iVar3 = miwear_init_finish(*(undefined4 *)(iVar5 + 0x200dedd4),iVar3,iVar7);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cc0b2d8,0x2cd48a14,iVar3);
          return -1;
        }
        uVar4 = *(undefined4 *)(iVar5 + 0x200dedec);
      }
      FUN_0c130d20(6,0x2cc0b308,0x2cd48a14,iVar7,*(undefined4 *)(iVar1 * 0x2c + 0x200dedf0),uVar4);
      return iVar3;
    }
    FUN_0c130d20(3,0x2cc0b280,0x2cd48a14);
  }
  else {
    FUN_0c130d20(3,0x2cc0b250,0x2cd48a14);
  }
  return -1;
}


