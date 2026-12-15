// FUN_0c5a6448 @ 0xc5a6448  (thumb)

void FUN_0c5a6448(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  short sVar3;
  int *piVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sVar3 = *(short *)(param_1 + 0x2ec) + 1;
  *(short *)(param_1 + 0x4cc) = sVar3;
  *(short *)(param_1 + 0x19c) = *(short *)(param_1 + 0x19c) + 1;
  *(short *)(param_1 + 0x2ec) = sVar3;
  *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(param_1 + 0x618);
  *(undefined4 *)(param_1 + 0x624) = *(undefined4 *)(param_1 + 0x61c);
  *(undefined4 *)(param_1 + 0x608) = *(undefined4 *)(param_1 + 0x60c);
  uVar6 = FUN_0ca9d09c(*(undefined4 *)(param_1 + 0x408),*(undefined4 *)(param_1 + 0x40c));
  *(undefined8 *)(param_1 + 0x610) = uVar6;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x4d0) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  *(undefined4 *)(param_1 + 0x424) = uStack_28;
  cVar1 = **(char **)(param_1 + 0x420);
  func_0x0c595e30(param_1 + 0x330,param_2,0xd0);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(2,&uStack_28);
  *(undefined4 *)(param_1 + 0x400) = uStack_28;
  *(undefined4 *)(param_1 + 0x5ec) = *(undefined4 *)(param_1 + 0x268);
  sVar3 = *(short *)(param_1 + 0x2a8);
  if (**(char **)(param_1 + 0x420) == '\x01') {
    if (cVar1 != '\0') {
      sVar3 = sVar3 + 1;
      *(short *)(param_1 + 0x2a8) = sVar3;
    }
    *(undefined4 *)(param_1 + 0x5e4) = *(undefined4 *)(param_1 + 0x268);
    *(undefined4 *)(param_1 + 0x5e8) = *(undefined4 *)(param_1 + 0x288);
  }
  *(short *)(param_1 + 0x1bc) = sVar3;
  *(undefined2 *)(param_1 + 0x12e) = 0;
  piVar4 = *(int **)(param_1 + 100);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x68) == piVar4) {
        return;
      }
      piVar2 = (int *)piVar4[5];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x10))(piVar2,param_2);
      }
      piVar2 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar2;
        piVar2 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
    do {
      piVar2 = (int *)piVar4[2];
      bVar5 = piVar4 == (int *)*piVar2;
      piVar4 = piVar2;
      if (bVar5) break;
      piVar4 = (int *)piVar2[2];
    } while (piVar2 != (int *)*piVar4);
  } while( true );
}


