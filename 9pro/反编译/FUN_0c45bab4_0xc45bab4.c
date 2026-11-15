//  @ 0xc45bab4  (thumb)

int FUN_0c45bab4(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  func_0x0c46a920();
  iVar4 = func_0x0c0648b0(0x200afb30);
  if (iVar4 == 0) {
    piVar6 = (int *)0x200d2820;
    piVar2 = (int *)0;
    while (iVar4 = (int)piVar2, piVar6 = (int *)*piVar6, piVar6 != (int *)0x0) {
      piVar2 = (int *)iVar4;
      if (((*(char *)(piVar6 + 0xc) == '\0') &&
          (((*(byte *)(piVar6 + 0xd) == 0 || (*(byte *)(piVar6 + 0xd) - 5 < 5)) &&
           (piVar2 = piVar6, iVar4 != 0)))) &&
         (piVar2 = (int *)iVar4, *(byte *)((int)piVar6 + 0x59) < *(byte *)(iVar4 + 0x59))) {
        piVar2 = piVar6;
      }
    }
    if (iVar4 != 0) {
      func_0x0c2fb21c(iVar4);
      iVar4 = func_0x0c0648b0(0x200afb30);
      if (iVar4 != 0) goto LAB_0c45bb28;
    }
    puVar3 = puRam200afb30;
    puVar5 = puRam200afb34;
    if (puRam200afb30 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)func_0x0c071140(0x108);
      if (puVar5 == (undefined4 *)0x0) {
        func_0x0c2f76e4();
        return 0;
      }
      *puVar5 = 0;
      puVar1 = puRam200afb30;
      *(undefined1 *)(puVar5 + 0xd) = 0;
      puVar5[1] = puRam200afb34;
      puVar3 = puVar5;
      if (puVar1 != (undefined4 *)0x0) {
        *puRam200afb34 = puVar5;
        puVar3 = puRam200afb30;
      }
    }
    puRam200afb34 = puVar5;
    puRam200afb30 = puVar3;
    iVar4 = func_0x0c0648b0(0x200afb30);
  }
LAB_0c45bb28:
  func_0x0c2f76e4();
  if (iVar4 != 0) {
    func_0x0c4349c0(iVar4,0,0x108);
    *(undefined1 *)(iVar4 + 0x1f) = 0x40;
    *(undefined1 *)(iVar4 + 0x34) = 1;
    *(undefined4 *)(iVar4 + 0x74) = 0x4000;
    *(undefined4 *)(iVar4 + 0x78) = 0x4000;
    af_stream_close(iVar4 + 0x7c,0);
    *(undefined2 *)(iVar4 + 0x62) = 0x218;
  }
  return iVar4;
}


