/* is_scalar @ 0xc31d466 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c31d566) */

undefined4 is_scalar(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined1 *unaff_r5;
  uint unaff_r6;
  char *pcVar3;
  char cVar4;
  
  uVar1 = uRam0c31d4a8;
  pcVar3 = (char *)(unaff_r6 ^ param_4 ^ param_2);
  puVar2 = (undefined4 *)(param_3 * 0x10000);
  if ((puVar2 != (undefined4 *)0x0) && (param_2 < 2)) {
    *puVar2 = uRam0c31d4a4;
    puVar2[2] = uVar1;
    puVar2[5] = 0x48;
    *(undefined1 *)(puVar2 + 6) = uRam00000040;
    return 0;
  }
  cVar4 = '\0';
  func_0x0c1241d4(uRam0c31d4ac,0x159);
  if (cVar4 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_r4 + 4) = (char)param_4;
  func_0x0c1725cc(0x51,1);
  if (*pcVar3 == '\0') {
    func_0x0c130d74(7,uRam0c31d708,0x51,1);
  }
  *(undefined1 *)(unaff_r4 + 4) = 0;
  func_0x0c1725cc(0x66,1);
  if (*pcVar3 == '\0') {
    func_0x0c130d74(7,uRam0c31d708,0x66,1);
  }
  uVar1 = uRam0c31d704;
  *unaff_r5 = 0;
  func_0x0c130d74(5,uVar1);
  return 0;
}

