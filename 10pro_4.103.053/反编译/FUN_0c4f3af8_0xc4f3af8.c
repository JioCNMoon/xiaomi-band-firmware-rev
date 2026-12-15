// FUN_0c4f3af8 @ 0xc4f3af8  (thumb)

undefined4 FUN_0c4f3af8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 auStack_24 [2];
  
  if ((param_2 == 0) || (iVar1 = func_0x0c5975d8(param_2), 0xfd < iVar1 - 1U)) {
    FUN_0ca4ef40(3,0,0x2cc24af0,0x2cc24d24,0x69,0xff);
LAB_0c4f3b62:
    return 0;
  }
  puVar2 = (undefined1 *)FUN_0ca4edf8(param_2,0x3a);
  if (puVar2 == (undefined1 *)0x0) {
    uVar3 = FUN_0c4ef8a0(param_2,0);
    uVar4 = 0xb7;
  }
  else {
    *puVar2 = 0;
    uVar3 = FUN_0c4ef8a0(param_2,0);
    uVar4 = FUN_0c4ef8a0(puVar2,0);
  }
  switch(*(undefined4 *)(param_3 + 0x10)) {
  case 2:
    auStack_24[0] = *(undefined4 *)(param_3 + 0x18);
    uVar5 = 1;
    break;
  case 3:
    iVar1 = *(int *)(param_3 + 0x18);
    uVar5 = 3;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    auStack_24[0] = CONCAT31(auStack_24[0]._1_3_,(char)iVar1);
    break;
  default:
    goto LAB_0c4f3b62;
  case 5:
    auStack_24[0] = FUN_0ca9d9fc(*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c));
    uVar5 = 2;
    break;
  case 6:
    auStack_24[0] = FUN_0c514b9c(*(undefined4 *)(param_3 + 0x18));
    goto code_r0x0c4f3b86;
  case 7:
    auStack_24[0] = FUN_0c514b9c(**(undefined4 **)(*(int *)(param_3 + 0x18) + 0x10));
code_r0x0c4f3b86:
    uVar5 = 5;
  }
  FUN_0c4f2bf4(*param_1,uVar3,uVar4,uVar5,auStack_24);
  return 1;
}


