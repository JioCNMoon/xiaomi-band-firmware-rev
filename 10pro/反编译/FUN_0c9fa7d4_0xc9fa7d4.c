// FUN_0c9fa7d4 @ 0xc9fa7d4  (thumb)

undefined4 FUN_0c9fa7d4(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar2 = FUN_0c9f9d94(param_1,7);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c9f79d8(param_1);
      uVar3 = FUN_0c67de40();
      iVar4 = FUN_0c1763a8(uVar3,iVar2,0x2cc0d4ec);
      if (iVar4 == 0) goto LAB_0c9fa8ca;
    }
    iVar4 = FUN_0c1760d4(iVar2,0x2cc0a924);
    if ((iVar4 != 0) && (0 < *param_2)) {
      iVar7 = 0;
      do {
        iVar5 = FUN_0c176920();
        if (iVar5 == 0) break;
        iVar9 = param_2[1] + iVar7 * 0x20;
        cVar1 = *(char *)(iVar9 + 0x10);
        uVar3 = *(undefined4 *)(iVar9 + 4);
        uVar8 = *(undefined4 *)(iVar9 + 8);
        uVar6 = *(uint *)(iVar9 + 0x18);
        iVar9 = FUN_0c176490(iVar5,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
        if (iVar9 == 0) break;
        uVar3 = FUN_0c67ddb8(uVar3);
        iVar9 = FUN_0c1763a8(uVar3,iVar5,0x2ccbd14c);
        if (iVar9 == 0) break;
        uVar3 = FUN_0c67ddb8(uVar8);
        iVar9 = FUN_0c1763a8(uVar3,iVar5,0x2ccbd15c);
        if (iVar9 == 0) break;
        if (cVar1 == '\x02') {
          iVar9 = FUN_0c1763a8(uVar6,iVar5,0x2cb434f4);
joined_r0x0c9fa8f0:
          if (iVar9 == 0) break;
        }
        else {
          if (cVar1 == '\x03') {
            iVar9 = FUN_0c176490(iVar5,0x2cb434f4,uVar6);
            goto joined_r0x0c9fa8f0;
          }
          if (cVar1 == '\x01') {
            iVar9 = FUN_0c176300(iVar5,0x2cb434f4,uVar6 & 0xff);
            goto joined_r0x0c9fa8f0;
          }
        }
        FUN_0c176110(iVar4,iVar5);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *param_2);
    }
  }
LAB_0c9fa8ca:
  uVar3 = FUN_0c175efc(iVar2);
  png_set_keep_unknown_chunks(iVar2);
  return uVar3;
}


