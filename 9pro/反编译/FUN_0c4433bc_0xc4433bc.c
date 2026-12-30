// FUN_0c4433bc @ 0xc4433bc  (thumb)

int FUN_0c4433bc(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  if (param_1 == 0) {
    iVar1 = 0x1b;
  }
  else {
    if (unaff_r8 == 0) {
      *(undefined4 *)(unaff_r7 + 4) = 0x2c62996e;
    }
    else {
      *(undefined4 *)(unaff_r7 + 4) = 0x2c707c9e;
    }
    iVar1 = anim_exec_cb(unaff_r4 + 0x2c,0x2c7702df);
  }
  (*pcRam200a19cc)();
  (*pcRam200a19cc)(param_1);
  if (((iVar1 == 0) &&
      ((unaff_r5 == 0 || (iVar1 = anim_exec_cb(unaff_r4 + 0x2c,0x2c770303), iVar1 == 0)))) &&
     ((iVar1 = FUN_0c1261e2(*(undefined4 *)(unaff_r4 + 0x30),0x2c7702ba,0x19), iVar1 != 0 ||
      (((*(int **)(unaff_r4 + 0x58) == (int *)0x0 || (**(int **)(unaff_r4 + 0x58) == 0)) ||
       (iVar1 = anim_exec_cb(unaff_r4 + 0x2c,0x2c770318), iVar1 == 0)))))) {
    if (*(char *)(unaff_r4 + 0x48) == '\x01') {
      *(undefined1 *)(unaff_r4 + 0x48) = 1;
      *(undefined4 *)(unaff_r4 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x2c);
      *(undefined4 *)(unaff_r4 + 0x50) = 0;
      *(undefined4 *)(unaff_r4 + 0x54) = 0;
    }
    if ((*(char *)(unaff_r4 + 0xc) == '\x04') && (unaff_r9 != 0)) {
      iVar1 = ota_file_rename();
      uVar3 = 0x2c65604c;
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      for (iVar1 = *(int *)(unaff_r9 + 8); iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
        iVar2 = nuttx_audio_opus_encode(iVar1,0,uVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


