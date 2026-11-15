// render_data_share_device_view @ 0xc135428  (thumb)

int render_data_share_device_view(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  
  if (unaff_r7[2] == 0) {
    iVar2 = unaff_r7[2];
LAB_0c135506:
    pcVar1 = pcRam200a19d0;
    if (unaff_r7[0xe] == 0) {
      unaff_r7[3] = 0;
    }
    else if (unaff_r8 == 0) {
      unaff_r7[3] = 0;
    }
    else {
      *unaff_r7 = iVar2;
      iVar3 = (*pcVar1)(unaff_r8 + 1);
      iVar2 = *unaff_r7;
      unaff_r7[3] = iVar3;
      if (iVar3 == 0) {
        (*pcRam200a19cc)(iVar2);
        goto LAB_0c1353de;
      }
    }
    if (unaff_r11 != 0) {
      *unaff_r7 = iVar2;
      func_0x0c4349f0();
      puVar4 = (undefined4 *)unaff_r7[1];
      *(undefined1 *)(unaff_r11 + unaff_r6) = 0;
      (*pcRam200a19cc)(*puVar4);
      *(int *)unaff_r7[1] = unaff_r11;
      iVar2 = *unaff_r7;
    }
    if (iVar2 != 0) {
      unaff_r7[1] = iVar2;
      func_0x0c4349f0(iVar2,unaff_r5 + 1);
      *(undefined1 *)(unaff_r7[1] + unaff_r9) = 0;
      (*pcRam200a19cc)(*(undefined4 *)unaff_r7[2]);
      *(int *)unaff_r7[2] = unaff_r7[1];
    }
    if (unaff_r7[3] == 0) {
      iVar2 = unaff_r7[3];
    }
    else {
      func_0x0c4349f0(unaff_r7[3],unaff_r4 + 1);
      puVar4 = (undefined4 *)unaff_r7[0xe];
      *(undefined1 *)(unaff_r7[3] + unaff_r8) = 0;
      (*pcRam200a19cc)(*puVar4);
      iVar2 = 0;
      *(int *)unaff_r7[0xe] = unaff_r7[3];
    }
  }
  else {
    if (unaff_r9 == 0) {
      iVar2 = 0;
      goto LAB_0c135506;
    }
    iVar2 = (*pcRam200a19d0)(unaff_r9 + 1);
    if (iVar2 != 0) goto LAB_0c135506;
LAB_0c1353de:
    (*pcRam200a19cc)();
    iVar2 = 0x1b;
  }
  return iVar2;
}


