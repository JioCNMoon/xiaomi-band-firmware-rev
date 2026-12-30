// FUN_0c73f9e4 @ 0xc73f9e4  (thumb)

int FUN_0c73f9e4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5,
                undefined1 param_6,byte param_7,undefined2 *param_8)

{
  undefined2 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  int aiStack_3c [6];
  
  piVar5 = piRam2013bdbc;
  piVar3 = (int *)*piRam2013bdbc;
  uVar8 = (uint)param_7;
  cVar2 = *(char *)((int)piVar3 + 0x1a);
  do {
    *(char *)((int)piVar3 + 0x1a) = cVar2 + '\x01';
    piVar3 = (int *)*piVar5;
    cVar2 = *(char *)((int)piVar3 + 0x1a);
    if (cVar2 == '\0') {
      *(undefined1 *)((int)piVar3 + 0x1a) = 1;
      piVar3 = (int *)*piVar5;
      cVar2 = *(char *)((int)piVar3 + 0x1a);
    }
    iVar4 = *piVar3;
    while( true ) {
      if (iVar4 == 0) {
        aiStack_3c[0] = 0;
        if (uVar8 != 0) {
          if (param_8 == (undefined2 *)0x0) {
            piVar5 = aiStack_3c;
            do {
              iVar4 = FUN_0c73f93c(param_1,param_4,param_5,param_6);
              piVar3 = piVar5 + 1;
              *piVar5 = iVar4;
              *(undefined1 *)(iVar4 + 0x7a) = *(undefined1 *)(*piRam2013bdbc + 0x1a);
              *(ushort *)(iVar4 + 0x72) = *(ushort *)(iVar4 + 0x72) | 0x100;
              *(undefined2 *)(iVar4 + 0x34) = *(undefined2 *)(param_3 + 0x20);
              *(undefined2 *)(iVar4 + 0x3e) = *(undefined2 *)(param_3 + 0x24);
              uVar1 = *(undefined2 *)(param_3 + 0x22);
              *(undefined1 *)(iVar4 + 0x21) = 0xef;
              *(undefined2 *)(iVar4 + 0x3c) = uVar1;
              piVar5 = piVar3;
            } while (piVar3 != aiStack_3c + uVar8);
            return aiStack_3c[0];
          }
          puVar6 = param_8;
          piVar5 = aiStack_3c;
          do {
            iVar4 = FUN_0c73f93c(param_1,param_4,param_5,param_6);
            *piVar5 = iVar4;
            *(undefined1 *)(iVar4 + 0x7a) = *(undefined1 *)(*piRam2013bdbc + 0x1a);
            puVar7 = puVar6 + 1;
            *(undefined2 *)(iVar4 + 0x76) = *puVar6;
            *(undefined1 *)(iVar4 + 0x79) = *(undefined1 *)(param_2 + 1);
            *(undefined2 *)(iVar4 + 0x60) = *(undefined2 *)(param_2 + 6);
            *(undefined2 *)(iVar4 + 0x6a) = *(undefined2 *)(param_2 + 8);
            uVar1 = *(undefined2 *)(param_2 + 10);
            *(undefined1 *)(iVar4 + 0x4d) = 0xef;
            *(undefined2 *)(iVar4 + 0x68) = uVar1;
            puVar6 = puVar7;
            piVar5 = piVar5 + 1;
          } while (param_8 + uVar8 != puVar7);
        }
        return aiStack_3c[0];
      }
      if (*(char *)(iVar4 + 0x7a) == cVar2) break;
      iVar4 = *(int *)(iVar4 + -8);
    }
  } while( true );
}


