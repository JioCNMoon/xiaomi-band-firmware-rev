// FUN_0c75ee3c @ 0xc75ee3c  (thumb)

undefined2 * FUN_0c75ee3c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  for (iVar6 = *(int *)*piRam2013c3bc; iVar6 != 0; iVar6 = *(int *)(iVar6 + -4)) {
    iVar3 = FUN_0c73f378(param_1,iVar6 + 0x20);
    if (iVar3 != 0) goto LAB_0c75ee6e;
  }
  iVar6 = FUN_0c72add4(0x30);
  *(undefined1 *)(iVar6 + 0x2e) = 3;
  uVar2 = FUN_0c75fa54(1,&UNK_0c81e1d9);
  *(undefined2 *)(iVar6 + 0x28) = uVar2;
  uVar5 = param_1[1];
  *(undefined4 *)(iVar6 + 0x20) = *param_1;
  piVar1 = piRam2013c3bc;
  *(undefined4 *)(iVar6 + 0x24) = uVar5;
  FUN_0c72adf0(*piVar1,iVar6);
LAB_0c75ee6e:
  puVar4 = (undefined2 *)FUN_0c72add4(0x14);
  *(undefined1 *)((int)puVar4 + 9) = 1;
  *puVar4 = *(undefined2 *)(iVar6 + 0x28);
  uVar2 = FUN_0c75fa54(1,&UNK_0c81e205);
  puVar4[1] = uVar2;
  if (param_2 << 0x18 < 0) {
    *(char *)(puVar4 + 5) = (char)param_2;
    puVar4[2] = 0x30;
  }
  else {
    uVar2 = 0x17;
    puVar4[2] = 0x17;
    if (param_2 == 1) {
      uVar2 = 0xffff;
    }
    *(char *)(puVar4 + 5) = (char)param_2;
    if (param_2 == 1) {
      puVar4[7] = uVar2;
    }
  }
  FUN_0c72adf0(*piRam2013c3bc + 8,puVar4);
  FUN_0c75fb0c(iVar6,puVar4,0xcb,0,0);
  return puVar4;
}


