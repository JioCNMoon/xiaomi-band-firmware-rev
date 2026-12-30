// FUN_0c41e934 @ 0xc41e934  (thumb)

void FUN_0c41e934(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_r5;
  
  iVar1 = FUN_0c076f7e();
  if (iVar1 == -1) {
    *unaff_r5 = 0;
    uVar2 = FUN_0c3a1244();
    *(undefined4 *)(unaff_r5 + 4) = uVar2;
  }
  else {
    *unaff_r5 = 1;
  }
  return;
}


