// FUN_0c866638 @ 0xc866638  (thumb)

undefined4 FUN_0c866638(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_68 [68];
  
  iVar2 = FUN_0c8654ec(param_1,10);
  if (((iVar2 != 0) && (iVar3 = FUN_0c1ff818(iVar2,0x2cbc43dc), iVar3 != 0)) && (0 < *param_2)) {
    iVar6 = 0;
    do {
      iVar4 = FUN_0c20010c();
      if (iVar4 == 0) break;
      iVar10 = param_2[1] + iVar6 * 0x20;
      uVar8 = *(undefined4 *)(param_2[1] + iVar6 * 0x20);
      cVar1 = *(char *)(iVar10 + 0x10);
      uVar7 = *(undefined4 *)(iVar10 + 4);
      uVar9 = *(undefined4 *)(iVar10 + 8);
      uVar5 = *(uint *)(iVar10 + 0x18);
      iVar10 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
      if (iVar10 == 0) break;
      FUN_0ca46938(auStack_68,0x40,0x2cc517f4,uVar8,uVar7,uVar9);
      iVar10 = FUN_0c1ffbe0(iVar4,0x2ccc01dc,auStack_68);
      if (iVar10 == 0) break;
      if (cVar1 == '\x02') {
        iVar10 = FUN_0c1ffaf8(uVar5,iVar4,0x2cbeab10);
joined_r0x0c866734:
        if (iVar10 == 0) break;
      }
      else {
        if (cVar1 == '\x03') {
          iVar10 = FUN_0c1ffbe0(iVar4,0x2cbeab10,uVar5);
          goto joined_r0x0c866734;
        }
        if (cVar1 == '\x01') {
          iVar10 = FUN_0c1ffa50(iVar4,0x2cbeab10,uVar5 & 0xff);
          goto joined_r0x0c866734;
        }
      }
      FUN_0c1ff860(iVar3,iVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *param_2);
  }
  uVar7 = FUN_0c1ff65c(iVar2);
  FUN_0c1feff0(iVar2);
  return uVar7;
}


