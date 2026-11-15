/* intval @ 0xc4d0c80 */

int intval(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_r4;
  undefined1 *unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = 0;
  FNM_PATHNAME(0);
  if (unaff_r4 == 0) {
    *(undefined1 *)((int)unaff_r7 + 0xd) = *unaff_r5;
    *(char *)(unaff_r7 + 3) = (char)*unaff_r7;
    unaff_r4 = func_0x0c4ce9e4();
    func_0x0c4c8474(unaff_r4,0x148);
    func_0x0c4c8554(unaff_r4,0x18);
    func_0x0c4c9204(unaff_r4,0x10);
    puVar3 = (undefined4 *)func_0x0c139090(8);
    if (puVar3 == (undefined4 *)0x0) {
      func_0x0c4c8e3c(unaff_r4);
      uRam00000000 = 0;
      uRam00000004 = 9;
      uRam00000018 = 0;
      uRam00000005 = (undefined1)*unaff_r7;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4d0ca0);
      (*pcVar1)();
    }
    uVar2 = *unaff_r7;
    *puVar3 = 0;
    *(undefined1 *)(puVar3 + 1) = 9;
    *(char *)((int)puVar3 + 5) = (char)uVar2;
    *(undefined4 **)(unaff_r4 + 0x18) = puVar3;
  }
  else {
    func_0x0c514304();
    func_0x0c4c95c4();
    func_0x0c4c95c4();
    puVar3 = *(undefined4 **)(unaff_r4 + 0x18);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = *unaff_r7;
      *puVar3 = 0;
      *(undefined1 *)(puVar3 + 1) = 9;
      *(char *)((int)puVar3 + 5) = (char)uVar2;
    }
  }
  func_0x0c4c8444(unaff_r4);
  func_0x0c4c8444(unaff_r4);
  return unaff_r4;
}

