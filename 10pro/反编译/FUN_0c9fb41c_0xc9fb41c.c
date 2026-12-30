// FUN_0c9fb41c @ 0xc9fb41c  (thumb)

undefined4
FUN_0c9fb41c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5)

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
        iVar11 = param_5[1] + iVar7 * 0x28;
        uVar3 = *(undefined4 *)(param_5[1] + iVar7 * 0x28);
        uVar9 = *(undefined4 *)(iVar11 + 4);
        uVar10 = *(undefined4 *)(iVar11 + 8);
        cVar1 = *(char *)(iVar11 + 0x10);
        iVar8 = *(int *)(iVar11 + 0x20);
        uVar6 = *(uint *)(iVar11 + 0x18);
        iVar11 = FUN_0c176490(iVar5,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc));
        if (iVar11 == 0) break;
        FUN_0c12a8bc(auStack_68,0x40,0x2cbf8554,uVar3,uVar9,uVar10);
        iVar11 = FUN_0c176490(iVar5,0x2cc03a10,auStack_68);
        if (iVar11 == 0) break;
        uVar3 = FUN_0c67ddd8(iVar8);
        iVar11 = FUN_0c1763a8(uVar3,iVar5,0x2cb3c60c);
        if (iVar11 == 0) break;
        if (iVar8 == 0) {
          if (cVar1 == '\x02') {
            iVar11 = FUN_0c1763a8(uVar6,iVar5,0x2cb434f4);
          }
          else if (cVar1 == '\x03') {
            iVar11 = FUN_0c176490(iVar5,0x2cb434f4,uVar6);
          }
          else {
            if (cVar1 != '\x01') goto LAB_0c9fb48c;
            iVar11 = FUN_0c176300(iVar5,0x2cb434f4,uVar6 & 0xff);
          }
          if (iVar11 == 0) break;
        }
LAB_0c9fb48c:
        FUN_0c176110(iVar4,iVar5);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *param_5);
    }
  }
  uVar3 = FUN_0c175efc(iVar2);
  png_set_keep_unknown_chunks(iVar2);
  return uVar3;
}


