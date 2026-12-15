// FUN_0c90eb48 @ 0xc90eb48  (thumb)

undefined4 * FUN_0c90eb48(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uRam200eb6b4 = func_0x0c595bb0(0);
  func_0x0c597388();
  uVar3 = func_0x0c595fc8(0x2ce065e8,uRam200eb6b4);
  func_0x0c596460();
  uRam200eb6b8 = uVar3;
  func_0x0c597388(uVar3);
  func_0x0c596248(uRam200eb6b8,0x200007d1);
  piVar1 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar1 != (int *)0x200eb420; piVar1 = (int *)*piVar1) {
      if (piVar1[2] == 0x5f) {
        puVar2 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar4 = (int *)piVar1[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar1 = (int *)FUN_0ca57fd4(0x30);
  if (piVar1 != (int *)0x0) {
    func_0x0c596e18((int)piVar1 + 0xd,0,0x23);
    *piVar1 = 0x200eb420;
    piVar1[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar1;
    piVar1[2] = 0x5f;
    piVar4 = piVar1 + 5;
    piVar1[5] = (int)piVar4;
    piVar1[6] = (int)piVar4;
    *(undefined1 *)(piVar1 + 3) = 0;
    piRam200eb424 = piVar1;
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar2 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar2[1] = piVar4;
      *puVar2 = piVar1 + 5;
      *(undefined4 **)piVar1[6] = puVar2;
      piVar1[6] = (int)puVar2;
      puVar2[4] = 0xc90e435;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[2] = piVar1;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar2 + 3) = 0;
      piVar1[4] = piVar1[4] + 1;
      return puVar2;
    }
    piVar4 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar4;
    *piVar4 = *piVar1;
    FUN_0ca57f88(piVar1);
  }
  return (undefined4 *)0x0;
}


