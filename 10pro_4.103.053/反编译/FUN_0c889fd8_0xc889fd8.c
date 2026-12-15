// FUN_0c889fd8 @ 0xc889fd8  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */

void FUN_0c889fd8(int param_1,int param_2)

{
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  *(char *)(param_1 + 0x3c) = (char)param_2;
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x44) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
  else if (param_2 != 2) {
    if (param_2 == 0) {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      func_0x0c5966b0(param_1,&UNK_0c89d7ad);
      func_0x0c595b00(param_1,0xff,0x20000);
    }
    goto SUB_0c596820;
  }
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = param_1;
  func_0x0c597680(&iStack_88);
SUB_0c596820:
  (*(code *)0x1c02b969)(param_1);
  return;
}


