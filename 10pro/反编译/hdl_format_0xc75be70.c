// hdl_format @ 0xc75be70  (FUN_0c3a2658)

void hdl_format(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    puVar2 = puRam2013c2fc;
    if (puRam2013c2fc != (undefined4 *)0x0) {
LAB_0c75bea8:
      func_0x0c77c808(*puVar2);
    }
  }
  else {
    puVar2 = puRam2013c2f4;
    if (puRam2013c2f4 != (undefined4 *)0x0) {
      do {
        if (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)) {
          if (*(byte *)(puVar2 + 1) < 3) {
            iVar1 = func_0x0c130b48(param_3,puVar2[3],6);
            if (iVar1 == 0) goto LAB_0c75bea8;
          }
          else {
            iVar1 = func_0x0c754bf4(param_3,puVar2[3]);
            if (iVar1 != 0) goto LAB_0c75bea8;
          }
        }
        puVar2 = (undefined4 *)puVar2[-2];
      } while (puVar2 != (undefined4 *)0x0);
    }
  }
  func_0x0c780c60(param_3);
  return;
}


