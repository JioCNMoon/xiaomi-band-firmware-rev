// FUN_0caa83ac @ 0xcaa83ac  (thumb)

void FUN_0caa83ac(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_40 [4];
  int iStack_3c;
  int *piStack_30;
  int *piStack_2c;
  undefined1 auStack_28 [16];
  int *piStack_18;
  int *piStack_14;
  
  bVar1 = *(byte *)(*(int *)(param_2 + 4) + 2);
  if ((bVar1 & 0xe) == 6) {
    *param_1 = 0;
    return;
  }
  if ((bVar1 & 0xf) == 8) {
    func_0x0cbbb510(param_1,0,*(undefined2 *)(*(int *)(param_2 + 4) + 7));
    iVar2 = FUN_0caa7c34(auStack_40,*(undefined4 *)(*(int *)(param_2 + 4) + 0xb),param_1);
    while (iVar2 != 0) {
      uVar4 = (uint)*(byte *)(iStack_3c + 2);
      uVar3 = uVar4 & 0xf;
      if (uVar3 == 9) {
        for (piVar5 = (int *)*piStack_30; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[2]) {
          while( true ) {
            *(undefined1 *)(piVar5 + 3) = 0;
            iVar2 = *(int *)(*piVar5 + 8);
            FUN_0caa7c34(auStack_28,iVar2,piVar5[1]);
            piStack_18 = (int *)piVar5[1];
            piStack_14 = piVar5 + 3;
            if ((*(byte *)(iVar2 + 2) & 0xc0) == 0x80) break;
            FUN_0caa8228(auStack_28);
            piVar5 = (int *)piVar5[2];
            if (piVar5 == (int *)0x0) goto LAB_0caa841c;
          }
          piStack_18 = piVar5 + 1;
          FUN_0caa8228(auStack_28);
        }
      }
      else if (uVar4 < 0x40) {
        if ((uVar4 & 0x30) == 0x10) {
          piVar5 = piStack_2c;
          if (piStack_30 != piStack_2c) {
            *(undefined1 *)piStack_2c = 0;
            uVar3 = *(byte *)(iStack_3c + 2) & 0xf;
            piVar5 = piStack_30;
          }
        }
        else {
          piVar5 = piStack_30;
          if ((int)(uVar4 << 0x1a) < 0) goto LAB_0caa848e;
        }
        if (uVar3 == 8) {
          FUN_0caa8134(*(int *)(iStack_3c + 0xb),piVar5);
        }
        else if (*(int *)(iStack_3c + 0xb) == 0) {
          func_0x0cbbb510(piVar5,0,*(undefined2 *)(iStack_3c + 7));
        }
        else {
          func_0x0cbbb388();
        }
      }
      else if (((uVar4 & 0xc0) == 0x80) && (*piStack_30 = 0, (int)(uVar4 << 0x1a) < 0)) {
LAB_0caa848e:
        *(undefined2 *)piStack_2c = 0;
      }
LAB_0caa841c:
      iVar2 = FUN_0caa7c58(auStack_40);
    }
  }
  return;
}


