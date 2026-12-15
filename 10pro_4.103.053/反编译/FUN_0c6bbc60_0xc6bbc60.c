// FUN_0c6bbc60 @ 0xc6bbc60  (thumb)

undefined4 * FUN_0c6bbc60(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  uVar1 = FUN_0c9012d4();
  FUN_0c2809d0(uVar1,0x200dc9f0);
  uVar1 = FUN_0c9012d4();
  FUN_0c2809d0(uVar1,0x200dca50);
  uRam200dc9ec = FUN_0c6bc840();
  uRam200dc980 = 0x200dc980;
  uRam200dc984 = 0x200dc980;
  piVar2 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar2 != (int *)0x200eb420; piVar2 = (int *)*piVar2) {
      if (piVar2[2] == 0xf0015) {
        puVar3 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar4 = (int *)piVar2[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar2 = (int *)FUN_0ca57fd4(0x30);
  if (piVar2 != (int *)0x0) {
    func_0x0c596e18((int)piVar2 + 0xd,0,0x23);
    *piVar2 = 0x200eb420;
    piVar2[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar2;
    piVar2[2] = 0xf0015;
    piVar4 = piVar2 + 5;
    piVar2[5] = (int)piVar4;
    piVar2[6] = (int)piVar4;
    *(undefined1 *)(piVar2 + 3) = 0;
    piRam200eb424 = piVar2;
    puVar3 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar3 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar3[1] = piVar4;
      *puVar3 = piVar2 + 5;
      *(undefined4 **)piVar2[6] = puVar3;
      piVar2[6] = (int)puVar3;
      puVar3[4] = 0xc6bb7e1;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[2] = piVar2;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar3 + 3) = 0;
      piVar2[4] = piVar2[4] + 1;
      return puVar3;
    }
    piVar4 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar4;
    *piVar4 = *piVar2;
    FUN_0ca57f88(piVar2);
  }
  return (undefined4 *)0x0;
}


