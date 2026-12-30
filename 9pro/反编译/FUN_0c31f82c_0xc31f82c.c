// FUN_0c31f82c @ 0xc31f82c  (thumb)

void FUN_0c31f82c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar3 = (int *)param_3[4];
  FUN_0c30e788(*piRam200d4eac + 0x20,param_3);
  if ((*param_3 & 0x100) == 0) {
    piVar3 = (int *)*piVar3;
    puVar2 = &UNK_0c39557d;
  }
  else {
    iVar5 = *piVar3;
    puVar4 = (undefined4 *)piVar3[1];
    piVar3 = (int *)FUN_0c30e73e(0x14c);
    *piVar3 = iVar5;
    piVar3[1] = (int)puVar4;
    uVar1 = (*(code *)*puVar4)(iVar5);
    *(undefined2 *)(piVar3 + 0x47) = 0x1f;
    *(undefined1 *)(piVar3 + 0x52) = uVar1;
    puVar2 = &UNK_0c38fdd5;
  }
  FUN_0c30ef08(uRam200d4e84,puVar2,puVar2,piVar3,1);
  return;
}


