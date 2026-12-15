// __cb__ @ 0xc645bbd  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cb__(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_10;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 == 0) {
    return;
  }
  uStack_10 = param_4;
  iVar2 = func_0x0c596428(param_2);
  if (iVar2 != 0) {
    cVar4 = '\x01';
  }
  else {
    cVar4 = '\x02';
  }
  iVar3 = *(int *)(iVar5 + 0xc);
  *(bool *)(iVar5 + 8) = iVar2 != 0;
  *(char *)(iVar3 + 0x3c) = cVar4;
  uVar1 = _DAT_0c89e7bc;
  if (cVar4 == '\x01') {
    if (*(int *)(iVar3 + 0x44) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar3 + 0x44) = 0;
    }
  }
  else if (cVar4 != '\x02') {
    if (cVar4 == '\0') {
      *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) | 1;
      func_0x0c5966b0(iVar3,uVar1);
      func_0x0c595b00(iVar3,0xff,0x20000);
    }
    goto SUB_0c596820;
  }
  *(byte *)(iVar3 + 0x48) = *(byte *)(iVar3 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = _DAT_0c89e7c0;
  uStack_5c = 0xcf000000;
  uStack_84 = _DAT_0c89e7bc;
  uStack_54 = 100;
  uStack_58 = 0;
  uStack_78 = _DAT_0c89e7c4;
  uStack_50 = 0xfffffc18;
  uStack_68 = _DAT_0c89e7c8;
  iStack_88 = iVar3;
  func_0x0c597680(&iStack_88);
SUB_0c596820:
                    /* WARNING: Could not recover jumptable at 0x0c596820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596824)(iVar3);
  return;
}


