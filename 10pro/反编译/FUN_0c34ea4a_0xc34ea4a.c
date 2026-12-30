// FUN_0c34ea4a @ 0xc34ea4a  (thumb)

void FUN_0c34ea4a(undefined4 param_1,undefined1 param_2,short param_3)

{
  byte bVar1;
  int unaff_r7;
  
  while( true ) {
    bVar1 = *(byte *)(unaff_r7 + 3);
    while (bVar1 < 9) {
      *(char *)(unaff_r7 + 3) = *(char *)(unaff_r7 + 3) + '\x01';
      bVar1 = *(byte *)(unaff_r7 + 3);
    }
    param_3 = param_3 + -1;
    if (param_3 == 0) break;
    *(undefined1 *)(unaff_r7 + 3) = param_2;
  }
  return;
}


