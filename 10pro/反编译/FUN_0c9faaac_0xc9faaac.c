// FUN_0c9faaac @ 0xc9faaac  (thumb)

undefined4
FUN_0c9faaac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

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
  
  iVar2 = FUN_0c176920();
  if (iVar2 != 0) {
    uVar3 = FUN_0c67de40(param_3,param_4);
    iVar4 = FUN_0c1763a8(uVar3,iVar2,0x2cb2df40);
    if (iVar4 != 0) {
      FUN_0c176600(iVar2,0x2ccbd134);
    }
    iVar4 = FUN_0c1760d4(iVar2,0x2ccbd134);
    if ((iVar4 != 0) && (0 < *param_5)) {
      iVar7 = 0;
      do {
        iVar5 = FUN_0c176920();
        if (iVar5 == 0) break;
        iVar10 = param_5[1] + iVar7 * 0x28;
        cVar1 = *(char *)(iVar10 + 0x10);
        iVar8 = *(int *)(iVar10 + 0x20);
        uVar3 = *(undefined4 *)(iVar10 + 4);
        uVar9 = *(undefined4 *)(iVar10 + 8);
        uVar6 = *(uint *)(iVar10 + 0x18);
        iVar10 = FUN_0c176490(iVar5,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
        if (iVar10 == 0) break;
        uVar3 = FUN_0c67ddb8(uVar3);
        iVar10 = FUN_0c1763a8(uVar3,iVar5,0x2ccbd14c);
        if (iVar10 == 0) break;
        uVar3 = FUN_0c67ddb8(uVar9);
        iVar10 = FUN_0c1763a8(uVar3,iVar5,0x2ccbd15c);
        if (iVar10 == 0) break;
        uVar3 = FUN_0c67ddd8(iVar8);
        iVar10 = FUN_0c1763a8(uVar3,iVar5,0x2cb3c60c);
        if (iVar10 == 0) break;
        if (iVar8 == 0) {
          if (cVar1 == '\x02') {
            iVar10 = FUN_0c1763a8(uVar6,iVar5,0x2cb434f4);
          }
          else if (cVar1 == '\x03') {
            iVar10 = FUN_0c176490(iVar5,0x2cb434f4,uVar6);
          }
          else {
            if (cVar1 != '\x01') goto LAB_0c9fab1c;
            iVar10 = FUN_0c176300(iVar5,0x2cb434f4,uVar6 & 0xff);
          }
          if (iVar10 == 0) break;
        }
LAB_0c9fab1c:
        FUN_0c176110(iVar4,iVar5);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *param_5);
    }
  }
  uVar3 = FUN_0c175efc(iVar2);
  png_set_keep_unknown_chunks(iVar2);
  return uVar3;
}


