// FUN_0c866b8c @ 0xc866b8c  (thumb)

undefined4
FUN_0c866b8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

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
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_68 [68];
  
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
        iVar11 = param_5[1] + iVar7 * 0x28;
        uVar3 = *(undefined4 *)(param_5[1] + iVar7 * 0x28);
        uVar9 = *(undefined4 *)(iVar11 + 4);
        uVar10 = *(undefined4 *)(iVar11 + 8);
        cVar1 = *(char *)(iVar11 + 0x10);
        iVar8 = *(int *)(iVar11 + 0x20);
        uVar6 = *(uint *)(iVar11 + 0x18);
        iVar11 = FUN_0c1ffbe0(iVar5,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
        if (iVar11 == 0) break;
        FUN_0ca46938(auStack_68,0x40,0x2cc517f4,uVar3,uVar9,uVar10);
        iVar11 = FUN_0c1ffbe0(iVar5,0x2ccc01dc,auStack_68);
        if (iVar11 == 0) break;
        uVar3 = FUN_0ca9d338(iVar8);
        iVar11 = FUN_0c1ffaf8(uVar3,iVar5,0x2cbe39ac);
        if (iVar11 == 0) break;
        if (iVar8 == 0) {
          if (cVar1 == '\x02') {
            iVar11 = FUN_0c1ffaf8(uVar6,iVar5,0x2cbeab10);
          }
          else if (cVar1 == '\x03') {
            iVar11 = FUN_0c1ffbe0(iVar5,0x2cbeab10,uVar6);
          }
          else {
            if (cVar1 != '\x01') goto LAB_0c866bfc;
            iVar11 = FUN_0c1ffa50(iVar5,0x2cbeab10,uVar6 & 0xff);
          }
          if (iVar11 == 0) break;
        }
LAB_0c866bfc:
        FUN_0c1ff860(iVar4,iVar5);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *param_5);
    }
  }
  uVar3 = FUN_0c1ff65c(iVar2);
  FUN_0c1feff0(iVar2);
  return uVar3;
}


