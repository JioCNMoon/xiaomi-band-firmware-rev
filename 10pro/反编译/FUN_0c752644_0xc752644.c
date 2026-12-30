// FUN_0c752644 @ 0xc752644  (thumb)

void FUN_0c752644(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined4 uStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  
  iVar2 = FUN_0c72ad7c(0x2013c124,0,6,param_3);
  if (iVar2 == 0) {
    uVar3 = 0;
    iVar2 = iRam2013c124;
    if (iRam2013c124 != 0) {
      do {
        puVar1 = (uint *)(iVar2 + 0x108);
        iVar2 = *(int *)(iVar2 + -8);
        if ((*puVar1 & 5) != 0) {
          uVar3 = uVar3 + 1;
        }
      } while (iVar2 != 0);
      if (0xe < uVar3) {
        if (pcRam2013c168 == (code *)0x0) {
          if (param_3 == (undefined4 *)0x0) {
            return;
          }
        }
        else {
          uStack_28 = *param_3;
          uStack_22 = 0;
          uStack_24 = *(undefined2 *)(param_3 + 1);
          uStack_1c = 0x102;
          uStack_18 = 7;
          iStack_14 = iVar2;
          (*pcRam2013c168)(&uStack_28);
        }
        goto LAB_0c75268e;
      }
    }
    *(undefined2 *)(param_3 + 0x43) = 0xffff;
    FUN_0c780c98(uRam2013bd98);
    FUN_0c72ac34(0x2013c124,param_3);
    FUN_0c780ca8(uRam2013bd98);
  }
  else {
    uVar5 = *(undefined4 *)((int)param_3 + 0xf3);
    uVar6 = *(undefined4 *)((int)param_3 + 0xeb);
    uVar4 = *(undefined4 *)((int)param_3 + 0xef);
    *(undefined4 *)(iVar2 + 0xe7) = *(undefined4 *)((int)param_3 + 0xe7);
    *(undefined4 *)(iVar2 + 0xeb) = uVar6;
    *(undefined4 *)(iVar2 + 0xef) = uVar4;
    *(undefined4 *)(iVar2 + 0xf3) = uVar5;
    *(undefined1 *)(iVar2 + 0xf7) = *(undefined1 *)((int)param_3 + 0xf7);
    *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) | 1;
LAB_0c75268e:
    status_init(param_3 + -2);
  }
  return;
}


