/* hdl_format @ 0xc75be70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hdl_format(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r5;
  
  puVar2 = _DAT_0c75be94;
  do {
    if (puVar2 == (undefined4 *)0x0) {
LAB_0c75beae:
      func_0x0c780cb4(*(undefined4 *)(unaff_r5 + 0xc));
      func_0x0c780cb4();
      return;
    }
    if ((-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)) && ((int)(puVar2[2] << 0x1f) < 0)) {
      if (*(byte *)(puVar2 + 1) < 3) {
        iVar1 = func_0x0c130b9c();
        if (iVar1 != 0) goto LAB_0c75be6e;
      }
      else {
        iVar1 = func_0x0c754c48();
        if (iVar1 == 0) goto LAB_0c75be6e;
      }
      func_0x0c77c884(*puVar2,1);
      goto LAB_0c75beae;
    }
LAB_0c75be6e:
    puVar2 = (undefined4 *)puVar2[-2];
  } while( true );
}

