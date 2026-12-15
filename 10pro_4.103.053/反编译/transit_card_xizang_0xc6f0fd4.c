// transit_card_xizang @ 0xc6f0fd4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f10ba: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f10f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f112a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f1168: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f112e) */
/* WARNING: Removing unreachable block (ram,0x0c6f10fa) */
/* WARNING: Removing unreachable block (ram,0x0c6f10be) */
/* WARNING: Removing unreachable block (ram,0x0c6f116c) */

void transit_card_xizang(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int aiStack_64 [3];
  undefined1 auStack_58 [64];
  
  if ((iRam20109abc == 0) || (*(undefined4 **)(iRam20109abc + 4) == (undefined4 *)0x0)) {
    if (param_3 == 0) goto LAB_0c6f1180;
LAB_0c6f117c:
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)**(undefined4 **)(iRam20109abc + 4))();
    if (0x13 < iVar1) {
      iVar1 = 0x14;
    }
    if (param_3 == iVar1) {
LAB_0c6f1180:
      iVar1 = func_0x0c597210(param_2,0);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc767e0,0x2cc0608c);
        return;
      }
      iVar1 = func_0x0c597210(iVar1,0);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc76800,0x2cc0608c);
        return;
      }
      puVar4 = (undefined1 *)FUN_0ca41974(0x2cc767cc);
      goto SUB_0c595c20;
    }
    if ((iRam20109abc == 0) || (*(undefined4 **)(iRam20109abc + 4) == (undefined4 *)0x0))
    goto LAB_0c6f117c;
    iVar1 = (*(code *)**(undefined4 **)(iRam20109abc + 4))();
    if (0x13 < iVar1) {
      iVar1 = 0x14;
    }
  }
  if (param_3 < iVar1) {
    if ((iRam20109abc == 0) || (iVar1 = *(int *)(iRam20109abc + 4), iVar1 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc76774,0x2cc0608c);
    }
    else {
      (**(code **)(iVar1 + 4))(aiStack_64,iVar1,param_3);
      if (aiStack_64[0] != 0) {
        iVar2 = func_0x0c597210(param_2,0);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cc76824,0x2cc0608c);
        }
        else {
          func_0x0c5964a8(iVar2,0xc6f0ad5);
          func_0x0c595e50(iVar2,0xc6f0ad5,7,aiStack_64[0]);
          iVar1 = func_0x0c597210(iVar2,0);
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc7684c,0x2cc0608c);
          }
          else {
            if (*(int *)(aiStack_64[0] + 0x24) != 0) {
              iVar3 = func_0x0c597788();
              if (*(int *)(aiStack_64[0] + 0x24) != iVar3) {
                FUN_0c6fa074(iVar1,*(int *)(aiStack_64[0] + 0x24),0x48);
              }
            }
            iVar1 = func_0x0c597210(iVar2,1);
            if (iVar1 == 0) {
              FUN_0ca4ef40(3,0,0x2cc76870,0x2cc0608c);
            }
            else {
              puVar4 = *(undefined1 **)(aiStack_64[0] + 0x10);
              if (puVar4 == (undefined1 *)0x0) {
                puVar4 = (undefined1 *)0x2ccef414;
              }
              iVar3 = func_0x0c5971a8();
              if ((iVar3 == 0) || (iVar3 = func_0x0c597140(iVar3,puVar4), iVar3 != 0)) {
SUB_0c595c20:
                (*(code *)0x1c075625)(iVar1,puVar4);
                return;
              }
              iVar1 = func_0x0c597210(iVar2,2);
              if (iVar1 == 0) {
                FUN_0ca4ef40(3,0,0x2cc76898,0x2cc0608c);
              }
              else {
                puVar4 = (undefined1 *)FUN_0c6fa37c(aiStack_64[0]);
                iVar3 = func_0x0c5971a8(iVar1);
                if (((iVar3 == 0) || (puVar4 == (undefined1 *)0x0)) ||
                   (iVar3 = func_0x0c597140(iVar3,puVar4), iVar3 != 0)) goto SUB_0c595c20;
                iVar1 = func_0x0c597210(iVar2,3);
                if (iVar1 == 0) {
                  FUN_0ca4ef40(3,0,0x2cc768c4,0x2cc0608c);
                }
                else {
                  puVar4 = *(undefined1 **)(aiStack_64[0] + 0x18);
                  iVar3 = func_0x0c5971a8();
                  if (((iVar3 == 0) || (puVar4 == (undefined1 *)0x0)) ||
                     (iVar3 = func_0x0c597140(iVar3,puVar4), iVar3 != 0)) goto SUB_0c595c20;
                  iVar1 = func_0x0c597210(iVar2,4);
                  if (iVar1 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc768ec,0x2cc0608c);
                  }
                  else {
                    FUN_0c5f3980(*(undefined4 *)(aiStack_64[0] + 0x30),
                                 *(undefined4 *)(aiStack_64[0] + 0x34),auStack_58,0x40);
                    iVar2 = func_0x0c5971a8(iVar1);
                    if ((iVar2 == 0) || (iVar2 = func_0x0c597140(iVar2,auStack_58), iVar2 != 0)) {
                      puVar4 = auStack_58;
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


