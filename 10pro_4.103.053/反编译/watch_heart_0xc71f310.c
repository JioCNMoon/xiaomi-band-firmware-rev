// watch_heart @ 0xc71f310  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c89d6d2) */
/* WARNING: Removing unreachable block (ram,0x0c89d704) */

void watch_heart(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iVar2 = func_0x0c597210(param_2,1);
  uVar3 = func_0x0c597210(param_2,0);
  if (iVar2 == 0) {
    uStack_38 = 0x2cdd73d4;
    FUN_0ca4ef40(3,0,0x2cc57868,0x2cc5785c);
  }
  else if (param_4 == 0) {
    uStack_38 = 0x2cdd73d4;
    FUN_0ca4ef40(3,0,0x2cc7f808,0x2cc5785c);
  }
  else {
    param_3 = (*pbRam2010bd38 - 1) - param_3;
    iVar8 = *(int *)(*(int *)(pbRam2010bd38 + 4) + param_3 * 0x48);
    iVar7 = *(int *)(pbRam2010bd38 + 4) + param_3 * 0x48;
    if (iVar8 != 0) {
      iVar4 = func_0x0c597210(iVar2,0);
      if (iVar4 == 0) {
        uStack_38 = 0x2cdd73d4;
        FUN_0ca4ef40(6,0,0x2cc7f824,0x2cc7e328);
      }
      else {
        func_0x0c596ca0(iVar4,0);
        func_0x0c595c20(iVar4,iVar8 + 0x94);
        func_0x0c596868(iVar4,0xff,0);
        func_0x0c595b38(iVar4,1,0);
        iVar5 = func_0x0c597210(iVar2,1);
        if (iVar5 != 0) {
          iStack_2c = iVar7 + 8;
          func_0x0c595c20(iVar5,iStack_2c);
          if (cRam2010bd50 != '\0') {
            func_0x0c5964c0(iVar4,0xf8,cRam2010bd50,iStack_2c);
            func_0x0c5964c0(iVar5,0xf8);
          }
          FUN_0c71f208(iVar4,iVar5,iVar8 + 0x94,iStack_2c);
          func_0x0c5964a8(uVar3,&UNK_0c71fee9);
          func_0x0c595e50(uVar3,&UNK_0c71fee9,7,iVar8);
          if (((cRam2010bd50 != '\0') && (uVar6 = func_0x0c596478(iVar2), 2 < uVar6)) &&
             (iVar2 = func_0x0c597210(iVar2,2), iVar2 != 0)) {
            if (*(int *)(iVar7 + 4) == 2) {
              uVar3 = 0x2cc7f7b8;
            }
            else {
              uVar3 = 0x2cc7f7e0;
            }
            FUN_0c875458(iVar2,uVar3);
            func_0x0c5964a8(iVar2,0xc71e879);
            func_0x0c595e50(iVar2,0xc71e879,7,iVar8);
          }
          FUN_0c89d674(iVar4);
          uStack_28 = 0;
          uStack_30 = 0;
          iStack_2c = iVar5;
          func_0x0c596120(uRam20116bd0,&uStack_30,0);
          func_0x0c5974f0(iVar5);
          iStack_3c = 0;
          uVar3 = func_0x0c596100(iVar5,0,0x5a);
          iVar2 = *(int *)(iVar5 + 0x34);
          cVar1 = *(char *)(iVar2 + iStack_3c);
          uStack_30 = uVar3;
          while (cVar1 != '\0') {
            func_0x0c596090(iVar2,&uStack_38,&uStack_34,&iStack_3c);
            func_0x0c596f18(uVar3,&uStack_30,uStack_38,uStack_34);
            iVar2 = *(int *)(iVar5 + 0x34);
            cVar1 = *(char *)(iVar2 + iStack_3c);
          }
          *(byte *)(iVar5 + 0x70) = *(byte *)(iVar5 + 0x70) | 1;
          iVar2 = FUN_0c89d134(iVar5);
          if (iVar2 != 0) {
            func_0x0c597698(uRam20116bd0,iVar2,0);
          }
          return;
        }
        uStack_38 = 0x2cdd73d4;
        FUN_0ca4ef40(6,0,0x2cc7f844,0x2cc7e328);
      }
    }
  }
  return;
}


