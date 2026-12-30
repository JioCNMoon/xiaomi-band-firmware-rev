// is_numeric @ 0xc31d420  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c31d512) */

undefined4 is_numeric(int param_1,uint param_2,undefined4 *param_3,undefined1 param_4)

{
  int unaff_r4;
  undefined1 *unaff_r5;
  char *unaff_r6;
  char cVar1;
  
  if (((param_1 != 0) && (param_3 != (undefined4 *)0x0)) && (param_2 < 2)) {
    *param_3 = &UNK_0c3dd47d;
    param_3[2] = &UNK_0c3dd45d;
    param_3[5] = param_1 + 0x38;
    *(undefined1 *)(param_3 + 6) = *(undefined1 *)(param_1 + 0x30);
    return 0;
  }
  cVar1 = '\0';
  func_0x0c124180(0x2cb5fbe0,0x159);
  if (cVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  *(undefined1 *)(unaff_r4 + 4) = param_4;
  func_0x0c172578(0x51,1);
  if (*unaff_r6 == '\0') {
    func_0x0c130d20(7,0x2cb5fc2c,0x51,1);
  }
  *(undefined1 *)(unaff_r4 + 4) = 0;
  func_0x0c172578(0x66,1);
  if (*unaff_r6 == '\0') {
    func_0x0c130d20(7,0x2cb5fc2c,0x66,1);
  }
  *unaff_r5 = 0;
  func_0x0c130d20(5,0x2cb5fc48);
  return 0;
}


