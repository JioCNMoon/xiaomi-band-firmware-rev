/* list_data_click_cb @ 0xc13a2b0 */

undefined4 * list_data_click_cb(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)func_0x0c139110();
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 0x38) = 0x400;
    *(undefined1 *)(puVar2 + 10) = 1;
    func_0x0c12a2b0(puVar2 + 0x42,0);
    func_0x0c12692c(puVar2 + 0x3a);
    func_0x0c12692c(puVar2 + 0x3e);
    piVar1 = piRam0c13a300;
    iVar3 = *piRam0c13a300;
    puVar4 = (undefined4 *)piRam0c13a300[1];
    *puVar2 = 0;
    puVar2[1] = puVar4;
    if (iVar3 == 0) {
      *piVar1 = (int)puVar2;
      piVar1[1] = (int)puVar2;
      return puVar2;
    }
    *puVar4 = puVar2;
    piVar1[1] = (int)puVar2;
  }
  return puVar2;
}

