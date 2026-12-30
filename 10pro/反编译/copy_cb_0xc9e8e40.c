// copy_cb @ 0xc9e8e40  (thumb)

void copy_cb(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar5 = param_1[3];
  uVar2 = FUN_0c6090a4(uVar5);
  FUN_0c609f5c(uVar5,*param_1);
  FUN_0c60a2a8(uVar5,0xfff0b9d8);
  iVar3 = FUN_0c6093a8(uVar5,0xffffffff);
  if (iVar3 < 1) {
LAB_0c9e8e84:
    FUN_0c6090bc(uVar5,uVar2);
    return;
  }
  piVar4 = (int *)FUN_0c609bd8(uVar5,0xffffffff);
  if (piVar4 == (int *)0x0) {
    FUN_0c60b8d8(uVar5,0xffffffff,0x2ccb980c);
  }
  else if (*piVar4 != 0) {
    if ((char)piVar4[1] == '\0') {
      FUN_0c9e78d4(uVar5);
      FUN_0c6090bc(uVar5,uVar2);
      return;
    }
    goto LAB_0c9e8e84;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e8eae);
  (*pcVar1)();
}


