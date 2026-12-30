// FUN_0c8250d0 @ 0xc8250d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8250d0(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int in_r12;
  
  iVar8 = *param_1;
  if (iVar8 == 0) {
    uVar6 = 0xe;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9f818,0xe,0x2cc9f88c,0x2cc9f844,0x2cb343d8,0x2cc9f834);
    FUN_0c124180(0x2cc9f8d0,0xe,0);
    uVar1 = (undefined1)uRam2cc9f7c3;
    uRam2cc9f7c3 = uRam2cc9f7c3 & 0xffff;
    *(undefined1 *)(in_r12 + 0xcc9) = uVar1;
    uRam2cc9f898 = ~uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c15cb9c(iVar8 + 0x1a0);
  puVar11 = *(undefined4 **)(iVar8 + 0x1bc);
  puVar10 = *(undefined4 **)(iVar8 + 0x1c0);
  if (puVar10 != puVar11) {
    do {
      piVar7 = (int *)*puVar11;
      iVar9 = puVar11[1];
      piVar2 = (int *)(**(code **)(*piVar7 + 0x4c))(piVar7);
      if (0 < *piVar2) {
        puVar3 = (undefined4 *)(**(code **)(*piVar7 + 0x4c))(piVar7);
        iVar4 = FUN_0c144c48(*puVar3,0);
        if (iVar4 != 0) {
          uVar5 = FUN_0c21e1b4();
          FUN_0c85475c(3,0x2cc9f910,0x2cc9f818,0x17,iVar4,uVar5);
        }
        if (iVar9 != 0) {
          FUN_0c21e6b4(iVar9);
          FUN_0c85475c(1,0x2cc9f93c,0x2cc9f818,0x1c,iVar9);
        }
        (**(code **)(*piVar7 + 4))(piVar7);
        FUN_0c85475c(1,0x2cc9f968,0x2cc9f818,0x1f,piVar7);
      }
      puVar11 = puVar11 + 2;
    } while (puVar10 != puVar11);
    puVar11 = *(undefined4 **)(iVar8 + 0x1bc);
  }
  *(undefined4 **)(iVar8 + 0x1c0) = puVar11;
  FUN_0c15cbb4(iVar8 + 0x1a0);
  return;
}


