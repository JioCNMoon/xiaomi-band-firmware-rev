// FUN_0c1b8222 @ 0xc1b8222  (thumb)

void FUN_0c1b8222(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  *param_4 = param_3;
  if (*(char *)(unaff_r4 + 0x68) != '\0') {
    return;
  }
  iVar1 = *(int *)(unaff_r4 + 0x5c);
  *(undefined1 *)(unaff_r4 + 0x68) = 1;
  do {
    if (unaff_r5 == iVar1) {
LAB_0c1b8282:
      *(undefined1 *)(unaff_r4 + 0x68) = 0;
      return;
    }
    iVar1 = *(int *)(iVar1 + -8);
    if (iVar1 != 0) {
      FUN_0c124180(0x2cb3a3ec,0x1604,0);
      FUN_0c130d20(6,0x2cb3a5b4,iVar1);
      heapcheck();
      goto LAB_0c1b8282;
    }
    FUN_0c1b9d48();
    iVar1 = *(int *)(unaff_r4 + 0x5c);
  } while( true );
}


