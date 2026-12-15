// __cb___3 @ 0xc645bbc  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */

void __cb___3(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  bool bVar5;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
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
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    return;
  }
  uStack_10 = param_4;
  iVar1 = func_0x0c596428(param_2);
  bVar5 = iVar1 != 0;
  if (bVar5) {
    iVar1 = 1;
  }
  uVar3 = (undefined1)iVar1;
  if (bVar5) {
    cVar2 = '\x01';
  }
  else {
    uVar3 = 0;
    cVar2 = '\x02';
  }
  iVar1 = *(int *)(iVar4 + 0xc);
  *(undefined1 *)(iVar4 + 8) = uVar3;
  *(char *)(iVar1 + 0x3c) = cVar2;
  if (cVar2 == '\x01') {
    if (*(int *)(iVar1 + 0x44) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar1 + 0x44) = 0;
    }
  }
  else if (cVar2 != '\x02') {
    if (cVar2 == '\0') {
      *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) | 1;
      func_0x0c5966b0(iVar1,&UNK_0c89d7ad);
      func_0x0c595b00(iVar1,0xff,0x20000);
    }
    goto SUB_0c596820;
  }
  *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = iVar1;
  func_0x0c597680(&iStack_88);
SUB_0c596820:
  (*(code *)0x1c02b969)(iVar1);
  return;
}


