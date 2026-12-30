// FUN_0c9b7b00 @ 0xc9b7b00  (thumb)

void FUN_0c9b7b00(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  undefined4 uVar5;
  char acStack_128 [260];
  
  func_0x0ca00c08(acStack_128,0,0x100);
  piVar2 = *(int **)(iRam2013fe6c + 0x74);
  piVar3 = (int *)piVar2[1];
  if (piVar2 != (int *)(iRam2013fe6c + 0x70)) {
    do {
      uVar5 = 0x2ccae694;
      FUN_0c12a8bc(acStack_128,0x100,0x2ccae458,
         *(undefined4 *)((uint)*(byte *)(piVar2 + 0x22) * 4 + 0x2013fe58),piVar2 + 2,0x2ccae694);
      iVar1 = FUN_0c135784(acStack_128,0);
      if (((iVar1 != 0) && (*(char *)((int)piVar2 + 0x96) == '\0')) &&
         (*(byte *)(piVar2 + 0x22) < 3)) {
        func_0x0ca00c08(acStack_128,0,0x100);
        FUN_0c12a8bc(acStack_128,0x100,0x2cb4c494,
           *(undefined4 *)((uint)*(byte *)(piVar2 + 0x22) * 4 + 0x2013fe4c),piVar2 + 2,uVar5);
        if (acStack_128[0] != '\0') {
          binary_parse_get_animation(acStack_128);
          FUN_0c130d20(6,0x2ccae6a4,0x2cb8991c,0x2cdbc5f0,acStack_128);
        }
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        FUN_0c9b7a78(piVar2);
      }
      bVar4 = piVar3 != (int *)(iRam2013fe6c + 0x70);
      piVar2 = piVar3;
      piVar3 = (int *)piVar3[1];
    } while (bVar4);
  }
  return;
}


