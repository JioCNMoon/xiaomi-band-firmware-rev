// FUN_0c9fa39c @ 0xc9fa39c  (thumb)

undefined4 FUN_0c9fa39c(int param_1,int *param_2)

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
  
  iVar2 = FUN_0c9f9d94(param_1,1);
  if (((iVar2 != 0) && (iVar3 = FUN_0c1760d4(iVar2,0x2cc0a924), iVar3 != 0)) && (0 < *param_2)) {
    iVar6 = 0;
    do {
      iVar4 = FUN_0c176920();
      if (iVar4 == 0) break;
      iVar9 = param_2[1] + iVar6 * 0x20;
      cVar1 = *(char *)(iVar9 + 0x10);
      uVar7 = *(undefined4 *)(iVar9 + 4);
      uVar8 = *(undefined4 *)(iVar9 + 8);
      uVar5 = *(uint *)(iVar9 + 0x18);
      iVar9 = FUN_0c176490(iVar4,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
      if (iVar9 == 0) break;
      uVar7 = FUN_0c67ddb8(uVar7);
      iVar9 = FUN_0c1763a8(uVar7,iVar4,0x2ccbd14c);
      if (iVar9 == 0) break;
      uVar7 = FUN_0c67ddb8(uVar8);
      iVar9 = FUN_0c1763a8(uVar7,iVar4,0x2ccbd15c);
      if (iVar9 == 0) break;
      if (cVar1 == '\x02') {
        iVar9 = FUN_0c1763a8(uVar5,iVar4,0x2cb434f4);
joined_r0x0c9fa496:
        if (iVar9 == 0) break;
      }
      else {
        if (cVar1 == '\x03') {
          iVar9 = FUN_0c176490(iVar4,0x2cb434f4,uVar5);
          goto joined_r0x0c9fa496;
        }
        if (cVar1 == '\x01') {
          iVar9 = FUN_0c176300(iVar4,0x2cb434f4,uVar5 & 0xff);
          goto joined_r0x0c9fa496;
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


