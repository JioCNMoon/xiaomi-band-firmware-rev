// rule_id @ 0xc7b1815  (thumb)

/* WARNING: Possible PIC construction at 0x0c7b1886: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b188a) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rule_id(int param_1,undefined4 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  
  iVar3 = func_0x0c596428(param_2);
  if (-1 < iVar3) {
    iVar4 = func_0x0c596b58(param_1);
    iVar3 = *(int *)(param_1 + 0xc);
    iVar5 = func_0x0c7b0cb0();
    if (((iVar5 != 0) && (iVar4 != 0)) && (iVar3 != 0)) {
      cVar1 = *(char *)(iVar5 + 0x4b);
      cVar2 = *(char *)(iVar5 + 0x4f);
      *(char *)(iVar5 + 0x4f) = cVar1;
      func_0x0ca4ef40(6,0,_DAT_0c7b191c,_DAT_0c7b1918);
      if (cVar1 == '\0') {
        *(undefined1 *)(iVar5 + 0x4e) = 0;
        (**(code **)(*(int *)(iVar5 + 4) + 0x68))(*(int *)(iVar5 + 4),0x3e,1);
        cVar1 = *(char *)(iVar5 + 0x4e);
      }
      else {
        if (cVar2 == '\0') {
          func_0x0ca4ef40(6,0,_DAT_0c7b1920,_DAT_0c7b1918);
          iVar6 = *(int *)(iVar5 + 4);
          if (iVar6 != 0) {
            (**(code **)(iVar6 + 0x1c0))(iVar6,3,1);
            (**(code **)(*(int *)(iVar5 + 4) + 0x198))(*(int *)(iVar5 + 4),1);
          }
          uVar7 = func_0x0c76ba24(8);
          lVar9 = func_0x0c76ba24(0);
          if (lVar9 == 2) {
            uVar8 = 2;
          }
          else {
            uVar8 = 1;
          }
          func_0x0c7719f0(uVar7,uVar8);
          func_0x0c8a991c(_DAT_0c7b1924);
        }
        cVar1 = *(char *)(iVar5 + 0x4e);
      }
      if (cVar1 == '\0') {
        func_0x0c5964b8(iVar4,1);
      }
      else {
        iVar3 = iVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596cf4)(iVar3,1);
      return;
    }
  }
  return;
}


