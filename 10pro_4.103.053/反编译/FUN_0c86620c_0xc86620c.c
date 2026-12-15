// FUN_0c86620c @ 0xc86620c  (thumb)

undefined4
FUN_0c86620c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  
  iVar2 = FUN_0c20010c();
  if (iVar2 != 0) {
    uVar3 = FUN_0ca9d3a0(param_3,param_4);
    iVar4 = FUN_0c1ffaf8(uVar3,iVar2,0x2cc3c42c);
    if (iVar4 != 0) {
      FUN_0c1ffd50(iVar2,0x2cc80fcc);
    }
    iVar4 = FUN_0c1ff818(iVar2,0x2cc80fcc);
    if ((iVar4 != 0) && (0 < *param_5)) {
      iVar7 = 0;
      do {
        iVar5 = FUN_0c20010c();
        if (iVar5 == 0) break;
        iVar10 = param_5[1] + iVar7 * 0x28;
        cVar1 = *(char *)(iVar10 + 0x10);
        iVar8 = *(int *)(iVar10 + 0x20);
        uVar3 = *(undefined4 *)(iVar10 + 4);
        uVar9 = *(undefined4 *)(iVar10 + 8);
        uVar6 = *(uint *)(iVar10 + 0x18);
        iVar10 = FUN_0c1ffbe0(iVar5,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
        if (iVar10 == 0) break;
        uVar3 = FUN_0ca9d318(uVar3);
        iVar10 = FUN_0c1ffaf8(uVar3,iVar5,0x2ccc01e0);
        if (iVar10 == 0) break;
        uVar3 = FUN_0ca9d318(uVar9);
        iVar10 = FUN_0c1ffaf8(uVar3,iVar5,0x2ccc01f0);
        if (iVar10 == 0) break;
        uVar3 = FUN_0ca9d338(iVar8);
        iVar10 = FUN_0c1ffaf8(uVar3,iVar5,0x2cbe39ac);
        if (iVar10 == 0) break;
        if (iVar8 == 0) {
          if (cVar1 == '\x02') {
            iVar10 = FUN_0c1ffaf8(uVar6,iVar5,0x2cbeab10);
          }
          else if (cVar1 == '\x03') {
            iVar10 = FUN_0c1ffbe0(iVar5,0x2cbeab10,uVar6);
          }
          else {
            if (cVar1 != '\x01') goto LAB_0c86627c;
            iVar10 = FUN_0c1ffa50(iVar5,0x2cbeab10,uVar6 & 0xff);
          }
          if (iVar10 == 0) break;
        }
LAB_0c86627c:
        FUN_0c1ff860(iVar4,iVar5);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *param_5);
    }
  }
  uVar3 = FUN_0c1ff65c(iVar2);
  FUN_0c1feff0(iVar2);
  return uVar3;
}


