// FUN_0c9fb2b0 @ 0xc9fb2b0  (thumb)

undefined4 FUN_0c9fb2b0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_68 [68];
  
  iVar2 = FUN_0c176920();
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c9f79d8(param_1);
      uVar3 = FUN_0c67de40();
      iVar4 = FUN_0c1763a8(uVar3,iVar2,0x2cc0d4ec);
      if (iVar4 == 0) goto LAB_0c9fb3ce;
    }
    FUN_0c9f79ec(param_1);
    uVar3 = FUN_0c67de40();
    iVar4 = FUN_0c1763a8(uVar3,iVar2,0x2cb2df40);
    if (iVar4 != 0) {
      uVar3 = FUN_0c9f7994(0x11);
      iVar4 = FUN_0c176490(iVar2,0x2cb4fdfc,uVar3);
      if (((iVar4 != 0) && (iVar4 = FUN_0c176564(iVar2,0x2cc0a924), iVar4 != 0)) &&
         (iVar5 = FUN_0c176490(iVar4,0x2cb5d39c,*(undefined4 *)(param_1 + 0xc)), iVar5 != 0)) {
        FUN_0c12a8bc(auStack_68,0x40,0x2cbf8554,*param_2,param_2[1],param_2[2]);
        iVar5 = FUN_0c176490(iVar4,0x2cc03a10,auStack_68);
        if (((iVar5 != 0) && (iVar4 = FUN_0c176600(iVar4,0x2cc05cf0), iVar4 != 0)) &&
           (0 < (int)param_2[3])) {
          iVar5 = 0;
          do {
            iVar6 = FUN_0c176920();
            if (iVar6 == 0) break;
            cVar1 = *(char *)(param_2[4] + iVar5 * 0x10);
            uVar8 = *(uint *)(param_2[4] + iVar5 * 0x10 + 8);
            if (cVar1 == '\x02') {
              iVar7 = FUN_0c1763a8(uVar8,iVar6,0x2cb434f4);
joined_r0x0c9fb3f4:
              if (iVar7 == 0) break;
            }
            else {
              if (cVar1 == '\x03') {
                iVar7 = FUN_0c176490(iVar6,0x2cb434f4,uVar8);
                goto joined_r0x0c9fb3f4;
              }
              if (cVar1 == '\x01') {
                iVar7 = FUN_0c176300(iVar6,0x2cb434f4,uVar8 & 0xff);
                goto joined_r0x0c9fb3f4;
              }
            }
            FUN_0c176110(iVar4,iVar6);
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)param_2[3]);
        }
      }
    }
  }
LAB_0c9fb3ce:
  uVar3 = FUN_0c175efc(iVar2);
  png_set_keep_unknown_chunks(iVar2);
  return uVar3;
}


