// watch_heart @ 0xc71f311  (thumb)

/* WARNING: Possible PIC construction at 0x0c71f3da: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c71f3de) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void watch_heart(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  iVar3 = func_0x0c597210(param_2,1);
  uVar4 = func_0x0c597210(param_2,0);
  if (iVar3 == 0) {
    uStack_38 = _DAT_0c71f49c;
    func_0x0ca4ef40(3,0,_DAT_0c71f4a4,_DAT_0c71f4a0);
  }
  else if (param_4 == 0) {
    uStack_38 = _DAT_0c71f49c;
    func_0x0ca4ef40(3,0,_DAT_0c71f4b4,_DAT_0c71f4a0);
  }
  else {
    iVar9 = *(int *)((byte *)*_DAT_0c71f490 + 4);
    param_3 = (*(byte *)*_DAT_0c71f490 - 1) - param_3;
    iVar10 = *(int *)(iVar9 + param_3 * 0x48);
    iVar9 = iVar9 + param_3 * 0x48;
    if (iVar10 != 0) {
      iVar5 = func_0x0c597210(iVar3,0);
      if (iVar5 == 0) {
        uStack_38 = _DAT_0c71f49c;
        func_0x0ca4ef40(6,0,_DAT_0c71f4bc,_DAT_0c71f4b8);
      }
      else {
        func_0x0c596ca0(iVar5,0);
        func_0x0c595c20(iVar5,iVar10 + 0x94);
        func_0x0c596868(iVar5,0xff,0);
        func_0x0c595b38(iVar5,1,0);
        iVar6 = func_0x0c597210(iVar3,1);
        if (iVar6 != 0) {
          iStack_2c = iVar9 + 8;
          func_0x0c595c20(iVar6,iStack_2c);
          if (*_DAT_0c71f494 != '\0') {
            func_0x0c5964c0(iVar5,0xf8,*_DAT_0c71f494,iStack_2c);
            func_0x0c5964c0(iVar6,0xf8);
          }
          func_0x0c71f208(iVar5,iVar6,iVar10 + 0x94,iStack_2c);
          func_0x0c5964a8(uVar4,_DAT_0c71f498);
          func_0x0c595e50(uVar4,_DAT_0c71f498,7,iVar10);
          if (((*_DAT_0c71f494 != '\0') && (uVar7 = func_0x0c596478(iVar3), 2 < uVar7)) &&
             (iVar3 = func_0x0c597210(iVar3,2), iVar3 != 0)) {
            if (*(int *)(iVar9 + 4) == 2) {
              uVar8 = _DAT_0c71f4ac;
            }
            else {
              uVar8 = _DAT_0c71f4a8;
            }
            func_0x0c875458(iVar3,uVar8);
            func_0x0c5964a8(iVar3,_DAT_0c71f4b0);
            func_0x0c595e50(iVar3,_DAT_0c71f4b0,7,iVar10);
          }
          puVar2 = _DAT_0c89d728;
          uStack_3c = 0xc71f3df;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_68 = 0;
          iStack_64 = iVar5;
          iStack_4c = iVar3;
          uStack_48 = uVar4;
          iStack_44 = iVar9;
          puStack_40 = auStack_30;
          func_0x0c596120(*_DAT_0c89d728,&uStack_68,0);
          func_0x0c5974f0(iVar5);
          iStack_74 = 0;
          uVar4 = func_0x0c596100(iVar5,0,0x5a);
          iVar3 = *(int *)(iVar5 + 0x34);
          cVar1 = *(char *)(iVar3 + iStack_74);
          uStack_68 = uVar4;
          while( true ) {
            if (cVar1 == '\0') {
              *(byte *)(iVar5 + 0x70) = *(byte *)(iVar5 + 0x70) | 1;
              iVar3 = func_0x0c89d134(iVar5);
              if (iVar3 != 0) {
                func_0x0c597698(*puVar2,iVar3,0);
              }
              return;
            }
            func_0x0c596090(iVar3,&uStack_70,&uStack_6c,&iStack_74);
            func_0x0c596f18(uVar4,&uStack_68,uStack_70,uStack_6c);
            if ((uStack_5c._2_1_ != '\0') && (uStack_5c._2_1_ != '\n')) break;
            iVar3 = *(int *)(iVar5 + 0x34);
            cVar1 = *(char *)(iVar3 + iStack_74);
          }
          func_0x0c596c78(2,_DAT_0c89d734,0x36c,_DAT_0c89d730,_DAT_0c89d72c);
          *(byte *)(iVar5 + 0x70) = *(byte *)(iVar5 + 0x70) & 0xfe;
          return;
        }
        uStack_38 = _DAT_0c71f49c;
        func_0x0ca4ef40(6,0,_DAT_0c71f4c0,_DAT_0c71f4b8);
      }
    }
  }
  return;
}


