// FUN_0c44cbe4 @ 0xc44cbe4  (thumb)

void FUN_0c44cbe4(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined1 *unaff_r4;
  undefined1 *puVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  
code_r0x0c44cbe4:
  puVar2 = unaff_r4 + 1;
  *unaff_r4 = (char)param_2;
  do {
    unaff_r8 = unaff_r8 + 1;
    if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r8) {
LAB_0c44cbf6:
      *puVar2 = 0;
      return;
    }
    if (*(char *)(unaff_r6 + 7) < '\0') {
      param_2 = *(ushort *)(unaff_r9 + unaff_r8 * 2);
    }
    else {
      param_2 = (ushort)*(byte *)(unaff_r9 + unaff_r8);
    }
    if (0x39 < (int)puVar2 - unaff_r5) goto LAB_0c44cbf6;
    unaff_r4 = puVar2;
    if (param_2 < 0x80) goto code_r0x0c44cbe4;
    iVar1 = app_watchface_take_snapshot(puVar2);
    puVar2 = puVar2 + iVar1;
  } while( true );
}


