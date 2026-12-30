// FUN_0c2cb66a @ 0xc2cb66a  (thumb)

undefined4 FUN_0c2cb66a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_218 [512];
  
  iVar1 = FUN_0c110a98(param_4,1);
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c2ccc0c(param_1 + 0x24);
  if (iVar2 < 0x201) {
    if (iVar2 < 1) {
      uVar5 = 0;
      goto LAB_0c2cb6cc;
    }
  }
  else {
    do {
      iVar3 = FUN_0c11129c(iVar1,auStack_218,0x200);
      if (iVar3 != 0x200) {
        if (iVar3 != -1) {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          *puVar4 = 0x16;
        }
        goto LAB_0c2cb6c8;
      }
      iVar3 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_218);
      iVar2 = iVar2 + -0x200;
      if (iVar3 == -1) goto LAB_0c2cb6c8;
    } while (0x200 < iVar2);
  }
  iVar3 = FUN_0c11129c(iVar1,auStack_218,iVar2);
  if (iVar3 == -1) {
LAB_0c2cb6c8:
    uVar5 = 0xffffffff;
  }
  else {
    func_0x0c4c8980(auStack_218 + iVar2,0,0x200 - iVar2);
    iVar2 = (**(code **)(*param_1 + 0xc))(param_1[2],auStack_218,0x200);
    uVar5 = 0xffffffff;
    if (iVar2 != -1) {
      uVar5 = 0;
    }
  }
LAB_0c2cb6cc:
  FUN_0c0f9e48(iVar1);
  return uVar5;
}


