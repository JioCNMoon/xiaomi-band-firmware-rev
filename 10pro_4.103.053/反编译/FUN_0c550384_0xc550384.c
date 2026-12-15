// FUN_0c550384 @ 0xc550384  (thumb)

void FUN_0c550384(int *param_1)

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
  func_0x0c596e18(auStack_420,0,0x400);
  iVar1 = FUN_0ca28e80(*(undefined4 *)(iVar5 + 0xc),auStack_420,0x400);
  if (0 < iVar1) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + iVar1;
      piVar4 = *(int **)(iVar5 + 0x70);
LAB_0c5503c0:
      if ((int *)(iVar5 + 0x74) != piVar4) {
        while( true ) {
          pcVar2 = *(code **)(*(int *)piVar4[4] + 0x20);
          if (pcVar2 != (code *)0xc54f439) {
            (*pcVar2)((int *)piVar4[4],auStack_420,iVar1);
          }
          piVar3 = (int *)piVar4[1];
          if ((int *)piVar4[1] == (int *)0x0) break;
          do {
            piVar4 = piVar3;
            piVar3 = (int *)*piVar4;
          } while ((int *)*piVar4 != (int *)0x0);
          if ((int *)(iVar5 + 0x74) == piVar4) goto LAB_0c5503de;
        }
        do {
          piVar3 = (int *)piVar4[2];
          bVar7 = piVar4 == (int *)*piVar3;
          piVar4 = piVar3;
          if (bVar7) break;
          piVar4 = (int *)piVar3[2];
        } while (piVar3 != (int *)*piVar4);
        goto LAB_0c5503c0;
      }
LAB_0c5503de:
      iVar1 = FUN_0ca28e80(*(undefined4 *)(iVar5 + 0xc),auStack_420,0x400);
    } while (0 < iVar1);
    if (0x7ff < iVar6) {
      FUN_0ca4ef40(4,0,0x2cc2ee50,0x2cc2ee20,iVar6);
    }
  }
  return;
}


