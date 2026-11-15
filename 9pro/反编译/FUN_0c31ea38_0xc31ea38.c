//  @ 0xc31ea38  (thumb)

void FUN_0c31ea38(void)

{
  int iVar1;
  uint *in_r3;
  int unaff_r4;
  uint uVar2;
  int unaff_r7;
  
  do {
    if (in_r3 == (uint *)0x0) {
LAB_0c31ea0c:
      iVar1 = func_0x0c322c28(0x16);
      if ((iVar1 == 0) || (iVar1 == 3)) {
        iVar1 = func_0x0c071170(0x18);
        func_0x0c4349f0(iVar1,unaff_r4 + 6);
        *(undefined1 *)(iVar1 + 0x17) = 0;
LAB_0c31ea54:
        func_0x0c316c80(iVar1);
      }
      func_0x0c070790();
      return;
    }
    if ((*in_r3 & 0xff00) == 0x600) {
      uVar2 = in_r3[4];
      *(int *)(unaff_r7 + 4) = unaff_r4 + 6;
      iVar1 = func_0x0c06674e(uVar2,unaff_r4 + 6,6);
      if ((iVar1 == 0) && (*(char *)(uVar2 + 6) == '\0')) {
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
        iVar1 = func_0x0c071170(0x18);
        func_0x0c4349f0(iVar1,*(undefined4 *)(unaff_r7 + 4),6);
        *(undefined1 *)(iVar1 + 0x17) = 0;
        goto LAB_0c31ea54;
      }
      goto LAB_0c31ea0c;
    }
    in_r3 = (uint *)in_r3[-2];
  } while( true );
}


