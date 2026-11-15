//  @ 0xc061bfc  (thumb)

void FUN_0c061bfc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined8 uVar5;
  
  piVar4 = *(int **)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x38) + 1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 == *piVar4) {
    if ((char)piVar4[1] == '\0') {
      func_0x0c06b0e8(6,0x2c5e21ef);
      *(undefined1 *)(param_1 + 0x3c) = 1;
      FUN_0c06194c(param_1,0);
      FUN_0c05f650(param_1,0);
      return;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    if ((char)piVar4[1] != -1) {
      *(char *)(piVar4 + 1) = (char)piVar4[1] + -1;
    }
  }
  func_0x0c06b0e8(6,0x2c5e21fd,*(int *)(param_1 + 0x38),
                  *(undefined4 *)(*(int *)(param_1 + 0x38) * 0x1c + *(int *)(param_1 + 0x40) + 0x20)
                 );
  FUN_0c06194c(param_1,0);
  iVar2 = FUN_0c05f678(param_1,*(int *)(param_1 + 0x38) * 0x1c + 8 + *(int *)(param_1 + 0x40));
  if (iVar2 < 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar1 = 0x2c5e221e;
  }
  else {
    uVar5 = FUN_0c06194c(param_1,1);
    if (-1 < (int)uVar5) {
      func_0x0c03d3ec(param_1 + 0x48,(int)((ulonglong)uVar5 >> 0x20),
                      (*(int *)(*(int *)(param_1 + 0x38) * 0x1c + *(int *)(param_1 + 0x40) + 0x20) *
                       1000 + 99U) / 100,0,&UNK_0c0dc5e1,param_1);
      return;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar1 = 0x2c5e2242;
  }
  func_0x0c06b0e8(3,uVar1,uVar3);
  return;
}


