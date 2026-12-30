// FUN_0c66c180 @ 0xc66c180  (thumb)

void FUN_0c66c180(undefined1 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  code *unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  
  cVar1 = *(char *)(param_4 + 3);
  *(undefined1 *)(unaff_r7 + 0xd) = param_1;
  *(char *)(unaff_r7 + 0xc) = cVar1;
  uVar2 = param_2[0xfc];
  *(undefined1 *)(unaff_r7 + 0xd) = *unaff_r5;
  *(undefined1 *)(unaff_r7 + 0xe) = unaff_r5[1];
  if (((char)uVar2 != ' ') || (cVar1 != '\0')) {
    *param_2 = *param_2 & 0xfeff;
    if (unaff_r4 != (code *)0x0) {
      (*unaff_r4)(0x5006,unaff_r7 + 0xc);
    }
  }
  return;
}


