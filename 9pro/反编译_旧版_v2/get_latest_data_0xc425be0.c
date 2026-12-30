// get_latest_data @ 0xc425be0  (thumb)

void get_latest_data(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *unaff_r5;
  int *piVar5;
  int *unaff_r6;
  int unaff_r7;
  bool bVar6;
  
LAB_0c425b80:
  while( true ) {
    func_0x0c36de14();
    piVar2 = (int *)unaff_r5[1];
    piVar5 = unaff_r5;
    if ((int *)unaff_r5[1] == (int *)0x0) {
      do {
        unaff_r5 = (int *)piVar5[2];
        bVar6 = piVar5 != (int *)*unaff_r5;
        piVar5 = unaff_r5;
      } while (bVar6);
    }
    else {
      do {
        unaff_r5 = piVar2;
        piVar2 = (int *)*unaff_r5;
      } while ((int *)*unaff_r5 != (int *)0x0);
    }
    if (unaff_r6 == unaff_r5) {
      return;
    }
    func_0x0c4695f0();
    if (*(char *)(unaff_r7 + 4) == '\0') break;
    if ((*(int *)(unaff_r4 + 0x10) == 8) && (*(int *)(unaff_r4 + 0x18) != 0)) {
      func_0x0c070790();
      *(undefined4 *)(unaff_r4 + 0x18) = 0;
    }
    cVar1 = *(char *)(unaff_r7 + 4);
    if (cVar1 == '\x01') {
      *(undefined4 *)(unaff_r4 + 0x10) = 2;
      *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
    }
    else if (cVar1 == '\x04') {
      *(undefined4 *)(unaff_r4 + 0x10) = 4;
      uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r4 + 0x1c) = uVar4;
    }
    else {
      if (cVar1 != '\x03') goto LAB_0c425bb2;
      *(undefined4 *)(unaff_r4 + 0x10) = 1;
      *(undefined1 *)(unaff_r4 + 0x18) = *(undefined1 *)(unaff_r7 + 0x18);
    }
  }
  goto LAB_0c425b58;
LAB_0c425bb2:
  if (cVar1 == '\x05') {
    iVar3 = *(int *)(unaff_r7 + 0x18);
    *(undefined4 *)(unaff_r4 + 0x10) = 8;
    if (iVar3 == 0) {
LAB_0c425b58:
      func_0x0c35e5e0(3);
    }
    else {
      func_0x0c361790();
    }
  }
  goto LAB_0c425b80;
}


