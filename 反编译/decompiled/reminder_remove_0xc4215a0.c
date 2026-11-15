/* reminder_remove @ 0xc4215a0 */

/* WARNING: Control flow encountered bad instruction data */

void reminder_remove(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *unaff_r7;
  char in_NG;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 *puStack_8;
  
  if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puStack_8 = unaff_r7 + 3;
  iVar1 = func_0x0c4c8264(0x10,param_2,param_3,*unaff_r7);
  if (iVar1 == 7) {
    func_0x0c4c89d4(auStack_34,0,0x2c);
    uStack_30 = uRam0c4214f4;
    uStack_28 = uRam0c4214f8;
    (*(code *)*puRam0c4214fc)(auStack_34);
  }
  return;
}

