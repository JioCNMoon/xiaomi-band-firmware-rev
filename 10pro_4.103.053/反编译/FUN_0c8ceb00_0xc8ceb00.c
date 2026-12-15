// FUN_0c8ceb00 @ 0xc8ceb00  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c8ceb00(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  int *unaff_r6;
  undefined4 *puVar5;
  int *piVar6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  while( true ) {
    unaff_r6 = unaff_r6 + 1;
    *unaff_r6 = param_1;
    if ((int)(uint)*(byte *)(unaff_r4 + 1) <= unaff_r10) break;
    unaff_r7[0xb] = unaff_r9;
    param_1 = FUN_0c8fca9c(unaff_r7 + 7);
    unaff_r10 = unaff_r10 + 1;
    unaff_r9 = unaff_r9 + unaff_r8;
    if (param_1 == 0) {
      FUN_0ca4ef40(3,0,_FUN_0c8cecdc,0x2cc66bd0);
      goto LAB_0c8ceb78;
    }
    param_4 = (uint)*(byte *)(param_1 + 1);
  }
  unaff_r7[3] = param_4;
  puVar5 = (undefined4 *)FUN_0c8fd1b8(0x14);
  iVar4 = unaff_r7[3];
  if (puVar5 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,_FUN_0c8cecf8,0x2cc66bd0);
LAB_0c8ceb78:
    uVar3 = (uint)*(byte *)(unaff_r4 + 1);
    if (uVar3 != 0) {
      iVar4 = 0;
      piVar6 = (int *)(*unaff_r7 + -4);
      do {
        while (piVar6 = piVar6 + 1, *piVar6 != 0) {
          FUN_0c8fca6c();
          uVar3 = (uint)*(byte *)(unaff_r4 + 1);
          iVar4 = iVar4 + 1;
          if ((int)uVar3 <= iVar4) goto LAB_0c8ceb42;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar3);
    }
LAB_0c8ceb42:
    FUN_0c8fd1cc(*unaff_r7);
    FUN_0c8fd1cc(0);
    FUN_0c8ccdac();
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar2 = unaff_r7[5];
    *puVar5 = unaff_r5;
    puVar5[1] = iVar2;
    *(char *)(puVar5 + 2) = (char)iVar4;
    *(undefined4 *)((int)puVar5 + 9) = 0;
    *(undefined4 *)((int)puVar5 + 0xd) = 0;
    puVar5[4] = 0;
    *(undefined1 *)((int)puVar5 + 9) = *(undefined1 *)(unaff_r4 + 1);
    *(byte *)((int)puVar5 + 10) =
         *(byte *)((int)puVar5 + 10) & 0xfe | (byte)*(undefined2 *)(unaff_r4 + 2) & 1;
    iVar4 = *unaff_r7;
    *(undefined2 *)(puVar5 + 3) = *(undefined2 *)(unaff_r4 + 4);
    uVar1 = *(undefined2 *)(unaff_r4 + 6);
    puVar5[4] = iVar4;
    *(undefined2 *)((int)puVar5 + 0xe) = uVar1;
    FUN_0c8ccdac();
  }
  return puVar5;
}


