// FUN_0c70d8c8 @ 0xc70d8c8  (thumb)

/* WARNING: Possible PIC construction at 0x0c70d810: Changing call to branch */

void FUN_0c70d8c8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  int *piStack_18;
  int *piStack_14;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = (uint)*(byte *)(iVar2 + 2);
  uVar1 = uVar3 & 0xf;
  if (uVar1 == 9) {
    for (piVar4 = (int *)**(int **)(param_1 + 0x10); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]
        ) {
      while( true ) {
        *(undefined1 *)(piVar4 + 3) = 0;
        iVar2 = *(int *)(*piVar4 + 8);
        FUN_0c70d2d4(auStack_28,iVar2,piVar4[1]);
        piStack_18 = (int *)piVar4[1];
        piStack_14 = piVar4 + 3;
        if ((*(byte *)(iVar2 + 2) & 0xc0) == 0x80) break;
        FUN_0c70d8c8(auStack_28);
        piVar4 = (int *)piVar4[2];
        if (piVar4 == (int *)0x0) {
          return;
        }
      }
      piStack_18 = piVar4 + 1;
      FUN_0c70d8c8(auStack_28);
    }
  }
  else {
    if (uVar3 < 0x40) {
      if ((uVar3 & 0x30) == 0x10) {
        piVar4 = *(int **)(param_1 + 0x14);
        if (*(int **)(param_1 + 0x10) != piVar4) {
          *(undefined1 *)piVar4 = 0;
          iVar2 = *(int *)(param_1 + 4);
          piVar4 = *(int **)(param_1 + 0x10);
          uVar1 = *(byte *)(iVar2 + 2) & 0xf;
        }
      }
      else {
        if ((int)(uVar3 << 0x1a) < 0) {
          **(undefined2 **)(param_1 + 0x14) = 0;
          return;
        }
        piVar4 = *(int **)(param_1 + 0x10);
      }
      if (uVar1 != 8) {
        if (*(int *)(iVar2 + 0xb) == 0) {
          (*(code *)0x27676d)(piVar4,0,*(undefined2 *)(iVar2 + 7));
          return;
        }
SUB_0c4c8db0:
        (*(code *)0x276661)(piVar4);
        return;
      }
      iVar2 = FUN_0c70d2d4(auStack_40,*(int *)(iVar2 + 0xb),piVar4);
joined_r0x0c70d7e6:
      if (iVar2 == 0) {
        return;
      }
      uVar1 = (uint)*(byte *)(iStack_3c + 2);
      if ((uVar1 & 0xf) == 9) goto code_r0x0c70d82a;
      if (0x3f < uVar1) {
        if (((uVar1 & 0xc0) == 0x80) && (*piStack_30 = 0, (int)(uVar1 << 0x1a) < 0)) {
LAB_0c70d892:
          *(undefined2 *)piStack_2c = 0;
        }
        goto LAB_0c70d814;
      }
      if ((uVar1 & 0x30) == 0x10) {
        piVar4 = piStack_2c;
        if (piStack_30 == piStack_2c) goto LAB_0c70d7fe;
        *(undefined1 *)piStack_2c = 0;
        iVar2 = *(int *)(iStack_3c + 0xb);
        piVar4 = piStack_30;
        if ((*(byte *)(iStack_3c + 2) & 0xf) == 8) goto LAB_0c70d8b6;
      }
      else {
        piVar4 = piStack_30;
        if ((int)(uVar1 << 0x1a) < 0) goto LAB_0c70d892;
LAB_0c70d7fe:
        iVar2 = *(int *)(iStack_3c + 0xb);
        if ((uVar1 & 0xf) == 8) {
LAB_0c70d8b6:
          FUN_0c70d7d4(iVar2,piVar4);
          goto LAB_0c70d814;
        }
      }
      if (iVar2 != 0) goto SUB_0c4c8db0;
      func_0x0c4c8980(piVar4,0,*(undefined2 *)(iStack_3c + 7));
      goto LAB_0c70d814;
    }
    if (((uVar3 & 0xc0) == 0x80) &&
       (**(undefined4 **)(param_1 + 0x10) = 0, (int)(uVar3 << 0x1a) < 0)) {
      **(undefined2 **)(param_1 + 0x14) = 0;
    }
  }
  return;
code_r0x0c70d82a:
  for (piVar4 = (int *)*piStack_30; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
    while( true ) {
      *(undefined1 *)(piVar4 + 3) = 0;
      iVar2 = *(int *)(*piVar4 + 8);
      FUN_0c70d2d4(auStack_28,iVar2,piVar4[1]);
      piStack_18 = (int *)piVar4[1];
      piStack_14 = piVar4 + 3;
      if ((*(byte *)(iVar2 + 2) & 0xc0) != 0x80) break;
      piStack_18 = piVar4 + 1;
      FUN_0c70d8c8(auStack_28);
      piVar4 = (int *)piVar4[2];
      if (piVar4 == (int *)0x0) {
        iVar2 = FUN_0c70d2f8(auStack_40);
        goto joined_r0x0c70d7e6;
      }
    }
    FUN_0c70d8c8(auStack_28);
  }
LAB_0c70d814:
  iVar2 = FUN_0c70d2f8(auStack_40);
  goto joined_r0x0c70d7e6;
}


