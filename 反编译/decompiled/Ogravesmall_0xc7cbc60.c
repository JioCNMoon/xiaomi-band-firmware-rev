/* Ogravesmall @ 0xc7cbc60 */

void Ogravesmall(void)

{
  char *pcVar1;
  char *in_r3;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
code_r0x0c7cbc60:
  *(char **)(unaff_r7 + 4) = in_r3;
  func_0x0c7cbb8c(unaff_r7 + 8);
  in_r3 = *(char **)(unaff_r7 + 4);
LAB_0c7cbc0a:
  *(int *)(in_r3 + 0x20) = *unaff_r6;
  *(int **)(in_r3 + 0x24) = unaff_r6;
  *(char **)(*unaff_r6 + 4) = in_r3 + 0x20;
  *unaff_r6 = (int)(in_r3 + 0x20);
  if (*in_r3 != '\0') {
    *(int *)(unaff_r10 + 0x18) = *(int *)(unaff_r10 + 0x18) + 1;
    goto code_r0x0c7cbbb4;
  }
  *(int *)(unaff_r10 + 0x1c) = *(int *)(unaff_r10 + 0x1c) + 1;
  pcVar1 = (char *)func_0x0c1245e4();
  do {
    if (pcVar1 == (char *)0x0) {
      func_0x0c1245b8();
      return;
    }
    if (((pcVar1[1] != '.') || (pcVar1[2] != '\0')) &&
       ((pcVar1[1] != '.' || ((pcVar1[2] != '.' || (pcVar1[3] != '\0')))))) {
      func_0x0c12a910(unaff_r7 + 8,0x100);
      in_r3 = (char *)func_0x0c7cba8c(unaff_r7 + 8);
      if (in_r3 != (char *)0x0) break;
    }
code_r0x0c7cbbb4:
    pcVar1 = (char *)func_0x0c1245e4();
  } while( true );
  if (((*(int *)(unaff_r8 + 0x68) != 4) || (*pcVar1 != '\x04')) || (*(int *)(unaff_r8 + 0x58) != 1))
  goto LAB_0c7cbc0a;
  goto code_r0x0c7cbc60;
}

