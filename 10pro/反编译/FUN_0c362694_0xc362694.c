// FUN_0c362694 @ 0xc362694  (thumb)

void FUN_0c362694(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined1 auStack_420 [1024];
  
  iVar5 = *param_1;
  func_0x0c4c8980(auStack_420,0,0x400);
  iVar1 = FUN_0c11129c(*(undefined4 *)(iVar5 + 0xc),auStack_420,0x400);
  if (0 < iVar1) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + iVar1;
      piVar4 = *(int **)(iVar5 + 0x9c);
LAB_0c3626d2:
      if ((int *)(iVar5 + 0xa0) != piVar4) {
        while( true ) {
          pcVar2 = *(code **)(*(int *)piVar4[4] + 0x20);
          if (pcVar2 != (code *)&UNK_0c420df1) {
            (*pcVar2)((int *)piVar4[4],auStack_420,iVar1);
          }
          piVar3 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) break;
          do {
            piVar4 = piVar3;
            piVar3 = (int *)*piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
          if ((int *)(iVar5 + 0xa0) == piVar4) goto LAB_0c3626f0;
        }
        do {
          piVar3 = (int *)piVar4[2];
          bVar7 = piVar4 == (int *)*piVar3;
          piVar4 = piVar3;
          if (bVar7) break;
          piVar4 = (int *)piVar3[2];
        } while (piVar3 != (int *)*piVar4);
        goto LAB_0c3626d2;
      }
LAB_0c3626f0:
      iVar1 = FUN_0c11129c(*(undefined4 *)(iVar5 + 0xc),auStack_420,0x400);
    } while (0 < iVar1);
    if (0x7ff < iVar6) {
      FUN_0c130d20(4,0x2cb71374,0x2cb71344,iVar6);
    }
  }
  return;
}


