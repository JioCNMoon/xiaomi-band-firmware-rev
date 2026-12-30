// FUN_0c9fb174 @ 0xc9fb174  (thumb)

undefined4 FUN_0c9fb174(int param_1,int *param_2)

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
  
  iVar2 = FUN_0c9f9d94(param_1,0x10);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c9f79d8(param_1);
      uVar3 = FUN_0c67de40();
      iVar4 = FUN_0c1763a8(uVar3,iVar2,0x2cc0d4ec);
      if (iVar4 == 0) goto LAB_0c9fb26c;
    }
    iVar4 = FUN_0c1760d4(iVar2,0x2cc0a924);
    if ((iVar4 != 0) && (0 < *param_2)) {
      iVar7 = 0;
      do {
        iVar5 = FUN_0c176920();
        if (iVar5 == 0) break;
        iVar10 = param_2[1] + iVar7 * 0x20;
        uVar8 = *(undefined4 *)(param_2[1] + iVar7 * 0x20);
        cVar1 = *(char *)(iVar10 + 0x10);
        uVar3 = *(undefined4 *)(iVar10 + 4);
        uVar9 = *(undefined4 *)(iVar10 + 8);
        uVar6 = *(uint *)(iVar10 + 0x18);
        iVar10 = FUN_0c176490(iVar5,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
        if (iVar10 == 0) break;
        FUN_0c12a8bc(auStack_68,0x40,0x2cbf8554,uVar8,uVar3,uVar9);
        iVar10 = FUN_0c176490(iVar5,0x2cc03a10,auStack_68);
        if (iVar10 == 0) break;
        if (cVar1 == '\x02') {
          iVar10 = FUN_0c1763a8(uVar6,iVar5,0x2cb434f4);
joined_r0x0c9fb292:
          if (iVar10 == 0) break;
        }
        else {
          if (cVar1 == '\x03') {
            iVar10 = FUN_0c176490(iVar5,0x2cb434f4,uVar6);
            goto joined_r0x0c9fb292;
          }
          if (cVar1 == '\x01') {
            iVar10 = FUN_0c176300(iVar5,0x2cb434f4,uVar6 & 0xff);
            goto joined_r0x0c9fb292;
          }
        }
        FUN_0c176110(iVar4,iVar5);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *param_2);
    }
  }
LAB_0c9fb26c:
  uVar3 = FUN_0c175efc(iVar2);
  png_set_keep_unknown_chunks(iVar2);
  return uVar3;
}


