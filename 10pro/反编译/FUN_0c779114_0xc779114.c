// FUN_0c779114 @ 0xc779114  (thumb)

void FUN_0c779114(undefined4 param_1,int param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar5;
  uint uVar4;
  
  if ((param_2 != 0x27) && (param_3[4] == '\0')) {
    *param_3 = '\x01';
  }
  piVar1 = piRam2013c484;
  for (iVar5 = *(int *)*piRam2013c484; iVar5 != 0; iVar5 = *(int *)(iVar5 + -8)) {
    if (*(short *)(iVar5 + 0x24) == *(short *)(param_3 + 2)) {
      if (*param_3 == '\0') {
        *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) | 1;
        *(undefined4 *)(*piVar1 + 0x24) = 0;
        update_train_info_bak(*(undefined4 *)(*piVar1 + 0x10));
        piVar1 = piRam2013c484;
        *(undefined4 *)(*piRam2013c484 + 0x10) = 0;
        uVar4 = *(uint *)(iVar5 + 0x20) & 0x80;
        uVar3 = (undefined1)uVar4;
      }
      else {
        uVar4 = *(uint *)(iVar5 + 0x20) & 0x80;
        uVar3 = (undefined1)uVar4;
      }
      if ((uVar4 == 0) && (*(char *)(iVar5 + 0x26) == -0x11)) {
        *(undefined1 *)(iVar5 + 0x26) = uVar3;
        if (*param_3 == '\0') {
          iVar2 = *(int *)(*piVar1 + 8);
          goto joined_r0x0c77919c;
        }
        FUN_0c778d60(iVar5);
      }
      break;
    }
  }
LAB_0c779158:
  status_init(param_3);
  return;
joined_r0x0c77919c:
  if (iVar2 == 0) goto LAB_0c779158;
  if (*(int *)(iVar2 + 8) == iVar5) {
    if (*(int *)(iVar5 + 4) == 0) {
      FUN_0c778280();
    }
    else {
      FUN_0c778800();
    }
    goto LAB_0c779158;
  }
  iVar2 = *(int *)(iVar2 + -8);
  goto joined_r0x0c77919c;
}


