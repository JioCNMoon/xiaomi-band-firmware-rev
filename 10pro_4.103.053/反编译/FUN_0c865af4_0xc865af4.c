// FUN_0c865af4 @ 0xc865af4  (thumb)

undefined4 FUN_0c865af4(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar2 = FUN_0c8654ec(param_1,1);
  if (((iVar2 != 0) && (iVar3 = FUN_0c1ff818(iVar2,0x2cbc43dc), iVar3 != 0)) && (0 < *param_2)) {
    iVar6 = 0;
    do {
      iVar4 = FUN_0c20010c();
      if (iVar4 == 0) break;
      iVar9 = param_2[1] + iVar6 * 0x20;
      cVar1 = *(char *)(iVar9 + 0x10);
      uVar7 = *(undefined4 *)(iVar9 + 4);
      uVar8 = *(undefined4 *)(iVar9 + 8);
      uVar5 = *(uint *)(iVar9 + 0x18);
      iVar9 = FUN_0c1ffbe0(iVar4,0x2cbcb1c8,*(undefined4 *)(param_1 + 0xc));
      if (iVar9 == 0) break;
      uVar7 = FUN_0ca9d318(uVar7);
      iVar9 = FUN_0c1ffaf8(uVar7,iVar4,0x2ccc01e0);
      if (iVar9 == 0) break;
      uVar7 = FUN_0ca9d318(uVar8);
      iVar9 = FUN_0c1ffaf8(uVar7,iVar4,0x2ccc01f0);
      if (iVar9 == 0) break;
      if (cVar1 == '\x02') {
        iVar9 = FUN_0c1ffaf8(uVar5,iVar4,0x2cbeab10);
joined_r0x0c865bee:
        if (iVar9 == 0) break;
      }
      else {
        if (cVar1 == '\x03') {
          iVar9 = FUN_0c1ffbe0(iVar4,0x2cbeab10,uVar5);
          goto joined_r0x0c865bee;
        }
        if (cVar1 == '\x01') {
          iVar9 = FUN_0c1ffa50(iVar4,0x2cbeab10,uVar5 & 0xff);
          goto joined_r0x0c865bee;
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


