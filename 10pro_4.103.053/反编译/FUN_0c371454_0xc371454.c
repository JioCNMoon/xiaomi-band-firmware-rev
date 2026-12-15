// FUN_0c371454 @ 0xc371454  (thumb)

void FUN_0c371454(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = param_1;
  do {
    puVar1 = *(undefined4 **)(iVar5 + 0x78);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)puVar1[1];
      puVar4 = (undefined4 *)*puVar1;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c37149a;
      while (*puVar3 = puVar4, puVar2 = puVar1, puVar4 != (undefined4 *)0x0) {
        while( true ) {
          puVar1 = puVar4;
          puVar1[1] = puVar3;
          *puVar2 = 0;
          puVar2[1] = 0;
          *(short *)(param_1 + 0x187a) = *(short *)(param_1 + 0x187a) + -1;
          FUN_0ca57f88();
          puVar3 = (undefined4 *)puVar1[1];
          puVar4 = (undefined4 *)*puVar1;
          if (puVar3 != (undefined4 *)0x0) break;
LAB_0c37149a:
          *(undefined4 **)(param_1 + (((uint)(puVar1[2] * 0x61c88647) >> 0x18) + 0xf) * 8) = puVar4;
          puVar2 = puVar1;
          if (puVar4 == (undefined4 *)0x0) goto LAB_0c3714ac;
        }
      }
LAB_0c3714ac:
      *(undefined4 **)(param_1 + ((uint)(puVar1[2] * 0x61c88647) >> 0x18) * 8 + 0x7c) = puVar3;
      *puVar1 = puVar4;
      puVar1[1] = puVar4;
      *(short *)(param_1 + 0x187a) = *(short *)(param_1 + 0x187a) + -1;
      FUN_0ca57f88();
    }
    iVar5 = iVar5 + 8;
    if (iVar5 == param_1 + 0x800) {
      return;
    }
  } while( true );
}


