// FUN_0c5ae408 @ 0xc5ae408  (thumb)

void FUN_0c5ae408(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_58 [68];
  
  iVar3 = *(int *)(param_1 + 0x18);
  func_0x0c4c8980(auStack_58,0,0x40);
  uVar2 = FUN_0c125c38(0x2cbe83b8);
  FUN_0c12a8bc(auStack_58,0x40,0x2cbe8418,uVar2,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 8),
     *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x10));
  func_0x0c4c9490(*(undefined4 *)(param_2 + 8),auStack_58);
  cVar1 = param_2[0x14];
  if (cVar1 == '\0') {
    if (((*(int *)(iVar3 + 8) != 0) && (*(int *)(iVar3 + 0xc) != 0)) &&
       ((*(int *)(iVar3 + 0x10) != 0 && (*(int *)(iVar3 + 0x14) != 0)))) {
      param_2[0x14] = '\x01';
      if (*(int *)(param_2 + 4) != 0) {
        FUN_0c9e5108();
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
LAB_0c5ae4ba:
      func_0x0c4c80f0(*(undefined4 *)(param_2 + 0xc));
      func_0x0c4c82c0(*(undefined4 *)(param_2 + 0xc));
      return;
    }
  }
  else if (cVar1 == '\x01') {
    if ((((*(int *)(iVar3 + 8) != 0) || (*(int *)(iVar3 + 0xc) != 0)) ||
        (*(int *)(iVar3 + 0x10) != 0)) || (*(int *)(iVar3 + 0x14) != 0)) {
      param_2[0x14] = '\x02';
      if (*(int *)(param_2 + 4) != 0) {
        FUN_0c9e5108();
        param_2[4] = '\0';
        param_2[5] = '\0';
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      goto LAB_0c5ae4ba;
    }
  }
  else if ((cVar1 == '\x02') &&
          ((((*(int *)(iVar3 + 8) != 0 || (*(int *)(iVar3 + 0xc) != 0)) ||
            ((*(int *)(iVar3 + 0x10) != 0 || (*(int *)(iVar3 + 0x14) != 0)))) && (*param_2 == '\0'))
          )) {
    *param_2 = '\x01';
    sports_control_algo(0x10b);
    FUN_0c5a9fc8(8);
  }
  return;
}


