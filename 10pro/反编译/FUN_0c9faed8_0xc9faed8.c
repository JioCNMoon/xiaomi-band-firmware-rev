// FUN_0c9faed8 @ 0xc9faed8  (thumb)

undefined4 FUN_0c9faed8(int param_1,int *param_2)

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
  
  iVar2 = FUN_0c9f9d94(param_1,10);
  if (((iVar2 != 0) && (iVar3 = FUN_0c1760d4(iVar2,0x2cc0a924), iVar3 != 0)) && (0 < *param_2)) {
    iVar6 = 0;
    do {
      iVar4 = FUN_0c176920();
      if (iVar4 == 0) break;
      iVar10 = param_2[1] + iVar6 * 0x20;
      uVar8 = *(undefined4 *)(param_2[1] + iVar6 * 0x20);
      cVar1 = *(char *)(iVar10 + 0x10);
      uVar7 = *(undefined4 *)(iVar10 + 4);
      uVar9 = *(undefined4 *)(iVar10 + 8);
      uVar5 = *(uint *)(iVar10 + 0x18);
      iVar10 = FUN_0c176490(iVar4,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
      if (iVar10 == 0) break;
      FUN_0c12a8bc(auStack_68,0x40,0x2cbf8554,uVar8,uVar7,uVar9);
      iVar10 = FUN_0c176490(iVar4,0x2cc03a10,auStack_68);
      if (iVar10 == 0) break;
      if (cVar1 == '\x02') {
        iVar10 = FUN_0c1763a8(uVar5,iVar4,0x2cb434f4);
joined_r0x0c9fafd4:
        if (iVar10 == 0) break;
      }
      else {
        if (cVar1 == '\x03') {
          iVar10 = FUN_0c176490(iVar4,0x2cb434f4,uVar5);
          goto joined_r0x0c9fafd4;
        }
        if (cVar1 == '\x01') {
          iVar10 = FUN_0c176300(iVar4,0x2cb434f4,uVar5 & 0xff);
          goto joined_r0x0c9fafd4;
        }
      }
      FUN_0c176110(iVar3,iVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *param_2);
  }
  uVar7 = FUN_0c175efc(iVar2);
  png_set_keep_unknown_chunks(iVar2);
  return uVar7;
}


