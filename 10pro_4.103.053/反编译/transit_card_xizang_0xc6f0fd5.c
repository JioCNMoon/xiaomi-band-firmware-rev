// transit_card_xizang @ 0xc6f0fd5  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f10ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f10f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f112a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f1168: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f112e) */
/* WARNING: Removing unreachable block (ram,0x0c6f10fa) */
/* WARNING: Removing unreachable block (ram,0x0c6f10be) */
/* WARNING: Removing unreachable block (ram,0x0c6f116c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transit_card_xizang(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int aiStack_64 [3];
  undefined1 auStack_58 [64];
  
  piVar1 = _DAT_0c6f124c;
  if ((*_DAT_0c6f124c == 0) ||
     (puVar2 = *(undefined4 **)(*_DAT_0c6f124c + 4), puVar2 == (undefined4 *)0x0)) {
    if (param_3 == 0) goto LAB_0c6f1180;
LAB_0c6f117c:
    iVar3 = 0;
  }
  else {
    iVar3 = (*(code *)*puVar2)();
    if (0x13 < iVar3) {
      iVar3 = 0x14;
    }
    if (param_3 == iVar3) {
LAB_0c6f1180:
      iVar3 = func_0x0c597210(param_2,0);
      if (iVar3 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6f126c,_DAT_0c6f1260);
        return;
      }
      iVar3 = func_0x0c597210(iVar3,0);
      if (iVar3 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c6f1270,_DAT_0c6f1260);
        return;
      }
      puVar6 = (undefined1 *)func_0x0ca41974(_DAT_0c6f1258);
      goto SUB_0c595c20;
    }
    iVar3 = *piVar1;
    if ((iVar3 == 0) || (puVar2 = *(undefined4 **)(iVar3 + 4), puVar2 == (undefined4 *)0x0))
    goto LAB_0c6f117c;
    iVar3 = (*(code *)*puVar2)();
    if (0x13 < iVar3) {
      iVar3 = 0x14;
    }
  }
  if (param_3 < iVar3) {
    iVar3 = *piVar1;
    if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 4), iVar3 == 0)) {
      func_0x0ca4ef40(3,0,_DAT_0c6f1264,_DAT_0c6f1260);
    }
    else {
      (**(code **)(iVar3 + 4))(aiStack_64,iVar3,param_3);
      if (aiStack_64[0] != 0) {
        iVar4 = func_0x0c597210(param_2,0);
        if (iVar4 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c6f1278,_DAT_0c6f1260);
        }
        else {
          func_0x0c5964a8(iVar4,_DAT_0c6f1250);
          func_0x0c595e50(iVar4,_DAT_0c6f1250,7,aiStack_64[0]);
          iVar3 = func_0x0c597210(iVar4,0);
          if (iVar3 == 0) {
            func_0x0ca4ef40(3,0,_DAT_0c6f1288,_DAT_0c6f1260);
          }
          else {
            if (*(int *)(aiStack_64[0] + 0x24) != 0) {
              iVar5 = func_0x0c597788();
              if (*(int *)(aiStack_64[0] + 0x24) != iVar5) {
                func_0x0c6fa074(iVar3,*(int *)(aiStack_64[0] + 0x24),0x48);
              }
            }
            iVar3 = func_0x0c597210(iVar4,1);
            if (iVar3 == 0) {
              func_0x0ca4ef40(3,0,_DAT_0c6f128c,_DAT_0c6f1260);
            }
            else {
              puVar6 = *(undefined1 **)(aiStack_64[0] + 0x10);
              if (*(undefined1 **)(aiStack_64[0] + 0x10) == (undefined1 *)0x0) {
                puVar6 = _DAT_0c6f1254;
              }
              iVar5 = func_0x0c5971a8();
              if ((iVar5 == 0) || (iVar5 = func_0x0c597140(iVar5,puVar6), iVar5 != 0)) {
SUB_0c595c20:
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*_DAT_0c595c24)(iVar3,puVar6);
                return;
              }
              iVar3 = func_0x0c597210(iVar4,2);
              if (iVar3 == 0) {
                func_0x0ca4ef40(3,0,_DAT_0c6f127c,_DAT_0c6f1260);
              }
              else {
                puVar6 = (undefined1 *)func_0x0c6fa37c(aiStack_64[0]);
                iVar5 = func_0x0c5971a8(iVar3);
                if (((iVar5 == 0) || (puVar6 == (undefined1 *)0x0)) ||
                   (iVar5 = func_0x0c597140(iVar5,puVar6), iVar5 != 0)) goto SUB_0c595c20;
                iVar3 = func_0x0c597210(iVar4,3);
                if (iVar3 == 0) {
                  func_0x0ca4ef40(3,0,_DAT_0c6f1280,_DAT_0c6f1260);
                }
                else {
                  puVar6 = *(undefined1 **)(aiStack_64[0] + 0x18);
                  iVar5 = func_0x0c5971a8();
                  if (((iVar5 == 0) || (puVar6 == (undefined1 *)0x0)) ||
                     (iVar5 = func_0x0c597140(iVar5,puVar6), iVar5 != 0)) goto SUB_0c595c20;
                  iVar3 = func_0x0c597210(iVar4,4);
                  if (iVar3 == 0) {
                    func_0x0ca4ef40(3,0,_DAT_0c6f1284,_DAT_0c6f1260);
                  }
                  else {
                    func_0x0c5f3980(*(undefined4 *)(aiStack_64[0] + 0x30),
                                    *(undefined4 *)(aiStack_64[0] + 0x34),auStack_58,0x40);
                    iVar4 = func_0x0c5971a8(iVar3);
                    if ((iVar4 == 0) || (iVar4 = func_0x0c597140(iVar4,auStack_58), iVar4 != 0)) {
                      puVar6 = auStack_58;
                      goto SUB_0c595c20;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


