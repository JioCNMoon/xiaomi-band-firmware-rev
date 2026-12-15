// FUN_0c8ceb08 @ 0xc8ceb08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c8ceb08(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint in_r3;
  uint uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  undefined4 *puVar5;
  int *piVar6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while (!(bool)in_ZR && in_NG == in_OV) {
    unaff_r7[0xb] = unaff_r9;
    iVar2 = FUN_0c8fca9c(unaff_r7 + 7);
    unaff_r10 = unaff_r10 + 1;
    unaff_r9 = unaff_r9 + unaff_r8;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,_FUN_0c8cecdc,0x2cc66bd0);
      goto LAB_0c8ceb78;
    }
    in_r3 = (uint)*(byte *)(iVar2 + 1);
    unaff_r6 = unaff_r6 + 1;
    *unaff_r6 = iVar2;
    uVar4 = (uint)*(byte *)(unaff_r4 + 1);
    in_OV = SBORROW4(uVar4,unaff_r10);
    in_NG = (int)(uVar4 - unaff_r10) < 0;
    in_ZR = uVar4 == unaff_r10;
  }
  unaff_r7[3] = in_r3;
  puVar5 = (undefined4 *)FUN_0c8fd1b8(0x14);
  iVar2 = unaff_r7[3];
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,_FUN_0c8cecf8,0x2cc66bd0);
LAB_0c8ceb78:
    uVar4 = (uint)*(byte *)(unaff_r4 + 1);
    if (uVar4 != 0) {
      iVar2 = 0;
      piVar6 = (int *)(*unaff_r7 + -4);
      do {
        while (piVar6 = piVar6 + 1, *piVar6 != 0) {
          FUN_0c8fca6c();
          uVar4 = (uint)*(byte *)(unaff_r4 + 1);
          iVar2 = iVar2 + 1;
          if ((int)uVar4 <= iVar2) goto LAB_0c8ceb42;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)uVar4);
    }
LAB_0c8ceb42:
    FUN_0c8fd1cc(*unaff_r7);
    FUN_0c8fd1cc(0);
    FUN_0c8ccdac();
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar3 = unaff_r7[5];
    *puVar5 = unaff_r5;
    puVar5[1] = iVar3;
    *(char *)(puVar5 + 2) = (char)iVar2;
    *(undefined4 *)((int)puVar5 + 9) = 0;
    *(undefined4 *)((int)puVar5 + 0xd) = 0;
    puVar5[4] = 0;
    *(undefined1 *)((int)puVar5 + 9) = *(undefined1 *)(unaff_r4 + 1);
    *(byte *)((int)puVar5 + 10) =
         *(byte *)((int)puVar5 + 10) & 0xfe | (byte)*(undefined2 *)(unaff_r4 + 2) & 1;
    iVar2 = *unaff_r7;
    *(undefined2 *)(puVar5 + 3) = *(undefined2 *)(unaff_r4 + 4);
    uVar1 = *(undefined2 *)(unaff_r4 + 6);
    puVar5[4] = iVar2;
    *(undefined2 *)((int)puVar5 + 0xe) = uVar1;
    FUN_0c8ccdac();
  }
  return puVar5;
}


