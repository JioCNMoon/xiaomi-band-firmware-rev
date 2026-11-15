/* get_record_addr_list @ 0xcccccba */

/* WARNING: Control flow encountered bad instruction data */

uint get_record_addr_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 in_lr;
  
  bVar1 = *(byte *)(unaff_r7 + 9);
  software_hlt(0x3a);
  software_hlt(0x3a);
  uVar2 = *(undefined1 *)(unaff_r7 + 1);
  uRam0ccccf7c = 0xccccf74;
  uRam0ccccf74 = param_2;
  uRam0ccccf78 = (uint)bVar1;
  iRam0ccccf80 = unaff_r7;
  *unaff_r8 = in_lr;
  unaff_r8[1] = unaff_r8 + 0xe8;
  if ((param_4 != 0 && param_4 < 0 == SCARRY4(param_4,0)) &&
     (param_4 != 0 && param_4 < 0 == SCARRY4(param_4,0))) {
    uRam0ccccf85 = (char)param_4;
    return (uint)bVar1;
  }
  func_0x0c5c1698(uVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

