//  @ 0xc320d00  (thumb)

void FUN_0c320d00(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  
  iVar5 = *(int *)(param_3 + 0x10);
  if (((*(char *)(iVar5 + 6) == '\x01') && (iVar1 = func_0x0c315f84(iVar5), iVar1 != 0)) &&
     ((int)((uint)*(byte *)(iVar1 + 0x4e) << 0x1d) < 0)) {
    iVar5 = iVar1 + 0x38;
  }
  iVar1 = *(int *)*puRam200d4e84;
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x119) != '\0')) {
    iVar2 = func_0x0c46a490(*(undefined4 *)(iVar1 + 0x50),iVar5,0xff,*(char *)(iVar1 + 0x119),
                            param_4);
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(iVar2 + 8) << 0x1f) < 0) {
        func_0x0c42857c(0x2011,iVar5,0);
        goto LAB_0c320d54;
      }
      *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | 1;
    }
    uVar7 = *(undefined4 *)(iVar1 + 0x50);
    uVar3 = func_0x0c46a474(uVar7,1);
    if (*(byte *)(iVar1 + 0x119) <= uVar3) {
      func_0x0c3153a4(iVar1,uVar7);
    }
    if (iVar2 == 0) {
      func_0x0c310c00(iVar1,iVar5,1);
    }
    bVar6 = *(byte *)(iVar5 + 6);
    if (1 < bVar6) {
      bVar6 = bVar6 - 2;
    }
    pbVar4 = (byte *)func_0x0c071170(7);
    *pbVar4 = bVar6;
    func_0x0c4349f0(pbVar4 + 1,iVar5,6);
    uVar7 = func_0x0c310e10(pbVar4,0,0x8972011);
    func_0x0c312aa4(iVar1,uVar7);
  }
LAB_0c320d54:
  func_0x0c070790(*(undefined4 *)(param_3 + 0x10));
  func_0x0c070790(param_3 + -8);
  return;
}


