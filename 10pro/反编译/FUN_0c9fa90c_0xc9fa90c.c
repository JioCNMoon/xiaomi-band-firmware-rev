// FUN_0c9fa90c @ 0xc9fa90c  (thumb)

undefined4 FUN_0c9fa90c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = FUN_0c176920();
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c9f79d8(param_1);
      uVar3 = FUN_0c67de40();
      iVar4 = FUN_0c1763a8(uVar3,iVar2,0x2cc0d4ec);
      if (iVar4 == 0) goto LAB_0c9faa56;
    }
    FUN_0c9f79ec(param_1);
    uVar3 = FUN_0c67de40();
    iVar4 = FUN_0c1763a8(uVar3,iVar2,0x2cb2df40);
    if (iVar4 != 0) {
      uVar3 = FUN_0c9f7994(8);
      iVar4 = FUN_0c176490(iVar2,0x2cb4fdfc,uVar3);
      if (((iVar4 != 0) && (iVar4 = FUN_0c176564(iVar2,0x2cc0a924), iVar4 != 0)) &&
         (iVar5 = FUN_0c176490(iVar4,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc)), iVar5 != 0)) {
        uVar3 = FUN_0c67ddb8(*(undefined4 *)(param_2 + 4));
        iVar5 = FUN_0c1763a8(uVar3,iVar4,0x2ccbd14c);
        if (iVar5 != 0) {
          uVar3 = FUN_0c67ddb8(*(undefined4 *)(param_2 + 8));
          iVar5 = FUN_0c1763a8(uVar3,iVar4,0x2ccbd154);
          if (((iVar5 != 0) && (iVar4 = FUN_0c176600(iVar4,0x2cc05cf0), iVar4 != 0)) &&
             (0 < *(int *)(param_2 + 0xc))) {
            iVar9 = 0;
            iVar5 = 0;
            do {
              iVar6 = FUN_0c176920();
              if (iVar6 == 0) break;
              iVar8 = *(int *)(param_2 + 0x10) + iVar9;
              cVar1 = *(char *)(iVar8 + 8);
              uVar7 = *(uint *)(iVar8 + 0x10);
              uVar3 = FUN_0c67ddb8(*(undefined4 *)(*(int *)(param_2 + 0x10) + iVar9));
              iVar8 = FUN_0c1763a8(uVar3,iVar6,0x2ccbd15c);
              if (iVar8 == 0) break;
              if (cVar1 == '\x02') {
                iVar8 = FUN_0c1763a8(uVar7,iVar6,0x2cb434f4);
joined_r0x0c9faa7e:
                if (iVar8 == 0) break;
              }
              else {
                if (cVar1 == '\x03') {
                  iVar8 = FUN_0c176490(iVar6,0x2cb434f4,uVar7);
                  goto joined_r0x0c9faa7e;
                }
                if (cVar1 == '\x01') {
                  iVar8 = FUN_0c176300(iVar6,0x2cb434f4,uVar7 & 0xff);
                  goto joined_r0x0c9faa7e;
                }
              }
              FUN_0c176110(iVar4,iVar6);
              iVar5 = iVar5 + 1;
              iVar9 = iVar9 + 0x18;
            } while (iVar5 < *(int *)(param_2 + 0xc));
          }
        }
      }
    }
  }
LAB_0c9faa56:
  uVar3 = FUN_0c175efc(iVar2);
  png_set_keep_unknown_chunks(iVar2);
  return uVar3;
}


