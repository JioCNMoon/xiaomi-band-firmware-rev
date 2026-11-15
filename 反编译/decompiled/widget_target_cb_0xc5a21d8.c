/* widget_target_cb @ 0xc5a21d8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void widget_target_cb(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_NG;
  
  if (in_NG != '\0') {
    func_0x0c130d74(param_1,uRam0c5a2394,uRam0c5a2390,uRam0c5a238c);
    return;
  }
  sVar1 = *(short *)(unaff_r6 + unaff_r7);
  iVar2 = (int)sVar1;
  if (iVar2 < 0xbf) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  func_0x0c4c8ecc();
  func_0x0c988540(*(undefined4 *)(unaff_r5 + 0x68),uRam0c5a2220);
  func_0x0c4c867c(*(undefined4 *)(unaff_r5 + 0x68),0x38);
  *(short *)(unaff_r7 + 4) = sVar1;
  *(char *)(unaff_r7 + 6) = (char)sVar1;
  func_0x0c4c8d0c(*(undefined4 *)(unaff_r5 + 0x68),*(undefined4 *)(unaff_r7 + 4),iVar2);
  func_0x0c4c867c(*(undefined4 *)(unaff_r5 + 0x6c),0x144,0x50);
  func_0x0c4c8554(*(undefined4 *)(unaff_r5 + 0x6c),0x28,iVar2);
  func_0x0c4c8f44(*(undefined4 *)(unaff_r5 + 0x68),*(undefined4 *)(unaff_r5 + 0x54),0xe,iVar2);
  func_0x0c4c8f44(*(undefined4 *)(unaff_r5 + 0x6c),*(undefined4 *)(unaff_r5 + 0x68),0xe,iVar2);
  *(int *)(unaff_r6 + 0x28) = unaff_r5;
  func_0x0c988370();
  func_0x0c405720(0x11);
  func_0x0c130d74(6,uRam0c5a2228,_widget_target_cb,uRam0c5a21f4);
  return;
}

