// FUN_0c6c1960 @ 0xc6c1960  (thumb)

/* WARNING: Possible PIC construction at 0x0c6c19b8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6c19bc) */

void FUN_0c6c1960(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uStack_14;
  
  func_0x0c5964a8(param_1,&UNK_0c6c1c85);
  func_0x0c5964a8(param_1,&UNK_0c6c19f1);
  func_0x0c5964a8(param_1,&UNK_0c6c1db5);
  func_0x0c595e40(param_1,0x1c,0);
  if (*(char *)(param_2 + 0x34) == '\0') {
    puVar1 = &UNK_0c6c1c85;
  }
  else {
    if (*(char *)(param_2 + 0x36) == '\0') {
      return;
    }
    uStack_14 = CONCAT13(uStack_14._3_1_,0x470000);
    uStack_14 = CONCAT22(uStack_14._2_2_,0x88ff);
    func_0x0c5964d0(param_1,uStack_14,0);
    puVar1 = &UNK_0c6c19f1;
  }
  (*(code *)0x2c6c0d)(param_1,puVar1,4,param_2);
  return;
}


