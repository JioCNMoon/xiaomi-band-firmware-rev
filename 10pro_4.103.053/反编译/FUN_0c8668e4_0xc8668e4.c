// FUN_0c8668e4 @ 0xc8668e4  (thumb)

undefined4 FUN_0c8668e4(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_68 [68];
  
  iVar2 = FUN_0c8654ec(param_1,0x10);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c8630dc(param_1);
      uVar3 = FUN_0ca9d3a0();
      iVar4 = FUN_0c1ffaf8(uVar3,iVar2,0x2cbc8da4);
      if (iVar4 == 0) goto LAB_0c8669dc;
    }
    iVar4 = FUN_0c1ff818(iVar2,0x2cbc43dc);
    if ((iVar4 != 0) && (0 < *param_2)) {
      iVar7 = 0;
      do {
        iVar5 = FUN_0c20010c();
        if (iVar5 == 0) break;
        iVar10 = param_2[1] + iVar7 * 0x20;
        uVar8 = *(undefined4 *)(param_2[1] + iVar7 * 0x20);
        cVar1 = *(char *)(iVar10 + 0x10);
        uVar3 = *(undefined4 *)(iVar10 + 4);
        uVar9 = *(undefined4 *)(iVar10 + 8);
        uVar6 = *(uint *)(iVar10 + 0x18);
        iVar10 = FUN_0c1ffbe0(iVar5,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
        if (iVar10 == 0) break;
        FUN_0ca46938(auStack_68,0x40,0x2cc517f4,uVar8,uVar3,uVar9);
        iVar10 = FUN_0c1ffbe0(iVar5,0x2ccc01dc,auStack_68);
        if (iVar10 == 0) break;
        if (cVar1 == '\x02') {
          iVar10 = FUN_0c1ffaf8(uVar6,iVar5,0x2cbeab10);
joined_r0x0c866a02:
          if (iVar10 == 0) break;
        }
        else {
          if (cVar1 == '\x03') {
            iVar10 = FUN_0c1ffbe0(iVar5,0x2cbeab10,uVar6);
            goto joined_r0x0c866a02;
          }
          if (cVar1 == '\x01') {
            iVar10 = FUN_0c1ffa50(iVar5,0x2cbeab10,uVar6 & 0xff);
            goto joined_r0x0c866a02;
          }
        }
        FUN_0c1ff860(iVar4,iVar5);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *param_2);
    }
  }
LAB_0c8669dc:
  uVar3 = FUN_0c1ff65c(iVar2);
  FUN_0c1feff0(iVar2);
  return uVar3;
}


