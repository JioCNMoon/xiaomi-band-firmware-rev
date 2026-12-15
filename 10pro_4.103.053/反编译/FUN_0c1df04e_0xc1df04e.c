// FUN_0c1df04e @ 0xc1df04e  (thumb)

void FUN_0c1df04e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  char *pcVar1;
  int iVar2;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r7 + 0x10) = unaff_r6;
  *(undefined1 *)(unaff_r7 + 0xe) = unaff_r6;
  *(char *)(unaff_r7 + 0xf) = (char)unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x11) = param_3;
  *(undefined2 *)(unaff_r7 + 0x15) = param_4;
  FUN_0c347d28();
  pcVar1 = (char *)FUN_0c1dd818();
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    *(undefined1 *)(unaff_r7 + 0x17) = unaff_r6;
    FUN_0ca4ee20(unaff_r7 + 0x18,pcVar1,0x3f);
  }
  if (unaff_r5 == 0) {
    iVar2 = FUN_0c1dafb8();
    if (iVar2 != 0) {
      FUN_0c1daf54();
      iVar2 = FUN_0c347bf4();
      if (iVar2 != 0) goto LAB_0c1df070;
    }
    *(undefined2 *)(unaff_r7 + 0xc) = 0x201;
  }
LAB_0c1df070:
  iVar2 = FUN_0c913260(9,0xb,unaff_r7 + 8,200);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c1dcc38(0xb,unaff_r7 + 0xd0,iVar2);
  return;
}


