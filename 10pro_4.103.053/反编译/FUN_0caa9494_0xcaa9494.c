// FUN_0caa9494 @ 0xcaa9494  (thumb)

int FUN_0caa9494(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_50 [4];
  int iStack_4c;
  int *piStack_40;
  int *piStack_3c;
  undefined1 auStack_38 [16];
  int *piStack_28;
  int *piStack_24;
  
  iVar1 = FUN_0caa7c34(auStack_50);
joined_r0x0caa94a8:
  do {
    if (iVar1 == 0) {
      iVar1 = FUN_0caa9150(param_1,param_2,param_3);
      if ((iVar1 == 0) && (param_3 != 0)) {
        iVar2 = FUN_0caa7c34(auStack_38,param_2,param_3);
        while (iVar2 != 0) {
          FUN_0caa7f7c(auStack_38);
          iVar2 = FUN_0caa7c58(auStack_38);
          if (iVar2 == 0) {
            return 0;
          }
          FUN_0caa7f7c(auStack_38);
          iVar2 = FUN_0caa7c58(auStack_38);
        }
      }
      return iVar1;
    }
    uVar3 = (uint)*(byte *)(iStack_4c + 2);
    if ((uVar3 & 0xf) == 9) {
      for (piVar4 = (int *)*piStack_40; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[2]) {
        while( true ) {
          *(undefined1 *)(piVar4 + 3) = 0;
          iVar1 = *(int *)(*piVar4 + 8);
          FUN_0caa7c34(auStack_38,iVar1,piVar4[1]);
          piStack_28 = (int *)piVar4[1];
          piStack_24 = piVar4 + 3;
          if ((*(byte *)(iVar1 + 2) & 0xc0) != 0x80) break;
          piStack_28 = piVar4 + 1;
          FUN_0caa8228(auStack_38);
          piVar4 = (int *)piVar4[2];
          if (piVar4 == (int *)0x0) {
            iVar1 = FUN_0caa7c58(auStack_50);
            goto joined_r0x0caa94a8;
          }
        }
        FUN_0caa8228(auStack_38);
      }
    }
    else if (uVar3 < 0x40) {
      if ((uVar3 & 0x30) == 0x10) {
        piVar4 = piStack_3c;
        if (piStack_40 == piStack_3c) goto LAB_0caa94c0;
        *(undefined1 *)piStack_3c = 0;
        iVar1 = *(int *)(iStack_4c + 0xb);
        piVar4 = piStack_40;
        if ((*(byte *)(iStack_4c + 2) & 0xf) == 8) goto LAB_0caa9590;
      }
      else {
        piVar4 = piStack_40;
        if ((int)(uVar3 << 0x1a) < 0) goto LAB_0caa956c;
LAB_0caa94c0:
        iVar1 = *(int *)(iStack_4c + 0xb);
        if ((uVar3 & 0xf) == 8) {
LAB_0caa9590:
          iVar1 = FUN_0caa7c34(auStack_38,iVar1,piVar4);
          while (iVar1 != 0) {
            FUN_0caa8228(auStack_38);
            iVar1 = FUN_0caa7c58(auStack_38);
            if (iVar1 == 0) break;
            FUN_0caa8228(auStack_38);
            iVar1 = FUN_0caa7c58(auStack_38);
          }
          goto LAB_0caa94d6;
        }
      }
      if (iVar1 == 0) {
        func_0x0cbbb510(piVar4,0,*(undefined2 *)(iStack_4c + 7));
      }
      else {
        func_0x0cbbb388();
      }
    }
    else if (((uVar3 & 0xc0) == 0x80) && (*piStack_40 = 0, (int)(uVar3 << 0x1a) < 0)) {
LAB_0caa956c:
      *(undefined2 *)piStack_3c = 0;
    }
LAB_0caa94d6:
    iVar1 = FUN_0caa7c58(auStack_50);
  } while( true );
}


