/* media_data_get_list_state @ 0xc943d48 */

void media_data_get_list_state(void)

{
  int iVar1;
  int *unaff_r5;
  int *piVar2;
  int *unaff_r6;
  
  do {
    while( true ) {
      piVar2 = (int *)*unaff_r5;
      if (-1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) break;
      func_0x0c6888b8(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
      func_0x0c6888b8(unaff_r5,0x24);
      unaff_r5 = piVar2;
      if (piVar2 == (int *)0x0) goto LAB_0c943d6e;
    }
    func_0x0c6888b8(unaff_r5,0x24);
    unaff_r5 = piVar2;
  } while (piVar2 != (int *)0x0);
LAB_0c943d6e:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    func_0x0c6888b8(iVar1,unaff_r6[1] << 2);
  }
  return;
}

