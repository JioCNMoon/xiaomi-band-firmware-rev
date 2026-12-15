// FUN_0c6bf2fc @ 0xc6bf2fc  (thumb)

/* WARNING: Possible PIC construction at 0x0c6bf360: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6bf364) */

void FUN_0c6bf2fc(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uStack_1c;
  
  cVar1 = *(char *)(param_2 + 0x34);
  func_0x0c5964a8(param_1,&UNK_0c6bf661);
  func_0x0c5964a8(param_1,&UNK_0c6bf399);
  func_0x0c5964a8(param_1,&UNK_0c6bf70d);
  func_0x0c595e40(param_1,0x1c,0);
  if (cVar1 == '\0') {
    puVar2 = &UNK_0c6bf661;
SUB_0c595e50:
    (*(code *)0x2c6c0d)(param_1,puVar2,4,param_2);
    return;
  }
  if ((*(char *)(param_2 + 0x36) != '\0') || (cVar1 == '\x03')) {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x470000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x88ff);
    func_0x0c5964d0(param_1,uStack_1c,0);
    if (*(char *)(param_2 + 0x36) != '\0') {
      puVar2 = &UNK_0c6bf399;
      goto SUB_0c595e50;
    }
  }
  return;
}


