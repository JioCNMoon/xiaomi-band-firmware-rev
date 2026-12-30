// FUN_0c318cc4 @ 0xc318cc4  (thumb)

int FUN_0c318cc4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5,
                undefined1 param_6,byte param_7,int param_8)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int aiStack_3c [6];
  
  piVar2 = piRam200d4e88;
  do {
    *(char *)(*piVar2 + 0x1a) = *(char *)(*piVar2 + 0x1a) + '\x01';
    if (*(char *)(*piVar2 + 0x1a) == '\0') {
      *(undefined1 *)(*piVar2 + 0x1a) = 1;
    }
    iVar3 = *(int *)*piVar2;
    while( true ) {
      if (iVar3 == 0) {
        aiStack_3c[0] = 0;
        for (uVar4 = 0; uVar4 != param_7; uVar4 = uVar4 + 1) {
          iVar3 = FUN_0c318c3c(param_1,param_4,param_5,param_6);
          aiStack_3c[uVar4] = iVar3;
          *(undefined1 *)(iVar3 + 0x7a) = *(undefined1 *)(*piRam200d4e88 + 0x1a);
          if (param_8 == 0) {
            *(ushort *)(iVar3 + 0x72) = *(ushort *)(iVar3 + 0x72) | 0x100;
            *(undefined2 *)(iVar3 + 0x34) = *(undefined2 *)(param_3 + 0x20);
            *(undefined2 *)(iVar3 + 0x3e) = *(undefined2 *)(param_3 + 0x24);
            uVar1 = *(undefined2 *)(param_3 + 0x22);
            *(undefined1 *)(iVar3 + 0x21) = 0xef;
            *(undefined2 *)(iVar3 + 0x3c) = uVar1;
          }
          else {
            *(undefined2 *)(iVar3 + 0x76) = *(undefined2 *)(param_8 + uVar4 * 2);
            *(undefined1 *)(iVar3 + 0x79) = *(undefined1 *)(param_2 + 1);
            *(undefined2 *)(iVar3 + 0x60) = *(undefined2 *)(param_2 + 6);
            *(undefined2 *)(iVar3 + 0x6a) = *(undefined2 *)(param_2 + 8);
            uVar1 = *(undefined2 *)(param_2 + 10);
            *(undefined1 *)(iVar3 + 0x4d) = 0xef;
            *(undefined2 *)(iVar3 + 0x68) = uVar1;
          }
        }
        return aiStack_3c[0];
      }
      if (*(char *)(iVar3 + 0x7a) == *(char *)(*piVar2 + 0x1a)) break;
      iVar3 = *(int *)(iVar3 + -8);
    }
  } while( true );
}


