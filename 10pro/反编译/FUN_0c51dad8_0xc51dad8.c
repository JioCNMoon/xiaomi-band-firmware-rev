// FUN_0c51dad8 @ 0xc51dad8  (thumb)

void FUN_0c51dad8(undefined4 param_1)

{
  char cVar1;
  char *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  
  FUN_0c9dcfe8(param_1,unaff_r7 + 0x5c);
  if (*(int *)(unaff_r7 + 0xc) == *(int *)(unaff_r7 + 0x38)) {
    if (*(int *)(unaff_r7 + 8) == *(int *)(unaff_r7 + 0x34)) goto LAB_0c51db00;
    cVar1 = *unaff_r6;
  }
  else {
    cVar1 = *unaff_r6;
  }
  if (cVar1 == '\0') {
    FUN_0c130d20(6,0x2cbc5bc8,0x2cbc57d0,0x2cd2d71c);
    return;
  }
  *unaff_r8 = 1;
  FUN_0c130d20(6,0x2cbc5ba4,0x2cbc57d0,0x2cd2d71c);
LAB_0c51db00:
  FUN_0c130d20(6,0x2cbc5bf4,0x2cbc57d0,0x2cd2d71c);
  func_0x0c4c8980(unaff_r7 + 0x88,0,0xb8);
  FUN_0c9d8cc4(unaff_r7 + 0x88,&UNK_0c5dd545);
  FUN_0c9d989c(unaff_r7 + 0x88,0x220003);
  FUN_0c9d987c(unaff_r7 + 0x88,3);
  FUN_0c9d8dcc(unaff_r7 + 0x88,0xffffffff);
  FUN_0c9d8ddc(unaff_r7 + 0x88,0xffffffff);
  FUN_0c9d8dec(unaff_r7 + 0x88,1);
  FUN_0c9d8e04(unaff_r7 + 0x88,1);
  FUN_0c9d8e1c(unaff_r7 + 0x88,1);
  FUN_0c9d8d44(unaff_r7 + 0x88,&UNK_0c5dd6e5);
  FUN_0c9d8d54(unaff_r7 + 0x88,&UNK_0c5dd31d);
  FUN_0c9d8e34(unaff_r7 + 0x88,1);
  FUN_0c9d8e7c(unaff_r7 + 0x88);
  return;
}


