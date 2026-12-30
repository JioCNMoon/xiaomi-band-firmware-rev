// on_reminder_destroy @ 0xc199c18  (thumb)

void on_reminder_destroy(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  int *piVar6;
  
  iVar4 = *(int *)(param_1 + 0x14);
  piVar2 = *(int **)(iVar4 + 0x4c);
  piVar6 = param_4;
  do {
    if ((int *)(iVar4 + 0x50) == piVar2) {
      func_0x0c06b0e8(6,0x2c6750ac,0x2c674d55,param_4,piVar6);
      if (*(byte *)(param_1 + 0x20) < 2) {
        (**(code **)(**(int **)(param_1 + 0x14) + 0x20))();
        (**(code **)(**(int **)(param_1 + 0x14) + 0x24))();
      }
      if ((*(char *)(param_1 + 0x20) == '\x02') &&
         (*(char *)((int)*(int **)(param_1 + 0x14) + 0x4af) == '\x01')) {
        (**(code **)(**(int **)(param_1 + 0x14) + 0x34))();
      }
      iVar4 = *(int *)(param_1 + 0x14);
      func_0x0c4349c0(iVar4 + 0x58,0,0x50);
      func_0x0c4349c0(iVar4 + 0xa8,0,0xe8);
      func_0x0c4349c0(iVar4 + 400,0,0x98);
      func_0x0c4349c0(iVar4 + 0x3a8,0,0x98);
      func_0x0c4349c0(iVar4 + 0x440,0,0x58);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x30))();
      FUN_0c199ad8(param_1);
      return;
    }
    if (piVar2[5] != 0) {
      func_0x0c06b0e8(6,0x2c675064,0x2c674d55,*(undefined4 *)piVar2[4],piVar6);
      if (*(char *)(piVar2[5] + 0x1c) == '\0') {
        func_0x0c06b0e8(6,0x2c67507d,0x2c674d55,*(undefined4 *)piVar2[4],piVar6);
        return;
      }
      func_0x0c06b0e8(6,0x2c675096,0x2c674d55,*(undefined4 *)piVar2[4],piVar6);
    }
    piVar1 = (int *)piVar2[1];
    piVar3 = piVar2;
    if ((int *)piVar2[1] == (int *)0x0) {
      do {
        piVar2 = (int *)piVar3[2];
        param_4 = (int *)*piVar2;
        bVar5 = piVar3 != param_4;
        piVar3 = piVar2;
      } while (bVar5);
    }
    else {
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
      param_4 = (int *)0x0;
    }
  } while( true );
}


